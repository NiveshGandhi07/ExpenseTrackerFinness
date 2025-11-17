#include <QGuiApplication>
#include <QQmlApplicationEngine>
#include <QQmlContext>
#include <QDate>
#include <QDebug>

#include "calendar_bridge.h"
#include "dashboardbridge.h"
#include "paymentsmanager.h"
#include "user.h"
#include "pie.h"
#include "imageutils.h"


int main(int argc, char *argv[]) {
    QGuiApplication app(argc, argv);
    QQmlApplicationEngine engine;

    // auto *cal = new CalendarBridge(&app);
    auto *dashboard = new DashboardBridge(&app);

    //Until linked with database, set the current date upon launching
    QString today = QDate::currentDate().toString("MMM d, yyyy");
    dashboard->setRecent(0.0, today);

    // create payments manager and expose it
    auto *payments = new PaymentsManager(&app);

    auto *user = new User(&app);
    user->setFirstName("Alice");
    user->setLastName("Smith");
    user->setPassword("12345");
    user->setProfilePic("../assests/JohnDoe.png");

    auto cal = user->calendar();


    engine.rootContext()->setContextProperty("user", user);  // <-- rename here


    // Expose to QML
    engine.rootContext()->setContextProperty("Cal", cal);
    engine.rootContext()->setContextProperty("dashboard", dashboard);
    engine.rootContext()->setContextProperty("paymentsManager", payments);

    QMap <QString, QPair<int, int>> dateMap;
    dateMap["Jan"] = qMakePair(1,31);
    dateMap["Feb"] = qMakePair(32,59);
    dateMap["Mar"] = qMakePair(60,90);
    dateMap["Apr"] = qMakePair(91, 120);
    dateMap["May"] = qMakePair(121, 151);
    dateMap["Jun"] = qMakePair(152, 181);
    dateMap["Jul"] = qMakePair(182, 212);
    dateMap["Aug"] = qMakePair(213,243);
    dateMap["Sep"] = qMakePair(244,273);
    dateMap["Oct"] = qMakePair(274,304);
    dateMap["Nov"] = qMakePair(305,334);
    dateMap["Dec"] = qMakePair(335,365);



    // In main():
    auto *pieBridge = new PieChartBridge(&app);
    pieBridge->setTotalFunds(user->monthlyBudget().toDouble()); // or get from user
    engine.rootContext()->setContextProperty("pieBridge", pieBridge);

    int currentMonthIndex = QDate::currentDate().month() -1;
    pieBridge->setMonthIndex(currentMonthIndex);
    // Initialize update to populate pie chart - use user->calendar() since that's where payments are added
    pieBridge->updateFromCalendar(cal);


    // function for recomputing the total if the budget is changed
    auto recomputeForCurrentMonth = [cal, dashboard, user, &dateMap]() {
        double total = 0.0;
        QString monthKey = QDate::currentDate().toString("MMM");

        for (int d = dateMap[monthKey].first; d <= dateMap[monthKey].second; ++d) {
            QVariantList list = cal->expensesForDay(d);
            for (const QVariant &v : list) {
                QVariantMap m = v.toMap();
                total += m.value("amount").toDouble();
            }
        }

        double budget    = user->monthlyBudget().toDouble();
        double remaining = budget - total;

        dashboard->setTotals(total, remaining);
    };


    recomputeForCurrentMonth();



    // Connect calendar changes to pie chart updates
    QObject::connect(cal, &CalendarBridge::paymentAdded,
                    [cal, pieBridge, user, recomputeForCurrentMonth](double) {
                        pieBridge->updateFromCalendar(cal);
                        recomputeForCurrentMonth();
                    });
    QObject::connect(cal, &CalendarBridge::paymentRemoved,
                    [cal, pieBridge, user, recomputeForCurrentMonth](double) {
                        pieBridge->updateFromCalendar(cal);
                        recomputeForCurrentMonth();
                    });

    // Budget remaining should update as soon as set montly budget changes
    QObject::connect(user, &User::monthlyBudgetChanged,
                     &app,
                     [recomputeForCurrentMonth, pieBridge, user]() {
                         qDebug() << "[main] Monthly budget changed to" << user->monthlyBudget();

                         // Update pie chart total funds if you have one
                         if (pieBridge) {
                             pieBridge->setTotalFunds(user->monthlyBudget().toDouble());
                         }

                         // 🔁 Recompute totals/remaining with the new budget
                         recomputeForCurrentMonth();
                     });



    // after exposing dashboard/cal/payments...
    QObject::connect(cal, &CalendarBridge::paymentAdded,
                     [cal, dashboard, user, dateMap](double amount) {
                         // recompute total from calendar (or use payments->total if you sync them)
                         double total = 0.0;
                         QString recentDate = QDate::currentDate().toString("MMM d, yyyy");
                         QString monthKey = QDate::currentDate().toString("MMM");
                         //QString recentDate = "Jan 1, 2025";
                         //QString monthKey = "Jan";

                         for (int d = dateMap[monthKey].first; d <= dateMap[monthKey].second; ++d) {
                             qDebug() << "d =" << d << " size =" << cal->expensesForDay(d).size();

                             QVariantList list = cal->expensesForDay(d);
                             for (const QVariant& v : list) {
                                 QVariantMap m = v.toMap();
                                 qDebug() << m["amount"];
                                 total += m["amount"].toDouble();

                             }
                         }
                         double budget = user->monthlyBudget().toDouble();
                         double remaining = budget - total;
                         dashboard->setTotals(total, remaining);
                         dashboard->setRecent(amount, recentDate);
                         qDebug() << "[main] dashboard updated from CalendarBridge: total=" << total << " recent=" << amount;
                     });

    QObject::connect(cal, &CalendarBridge::paymentRemoved,
                     [cal, dashboard, user, dateMap](double removedAmount) {
                         // recompute totals (same code you used for paymentAdded/dayChanged)
                         double total = 0.0;
                         QString recentDate = QDate::currentDate().toString("MMM d, yyyy");
                         QString monthKey = QDate::currentDate().toString("MMM");
                         //QString recentDate = "Jan 1, 2025";
                         //QString monthKey = "Jan";

                         for (int d = dateMap[monthKey].first; d <= dateMap[monthKey].second; ++d) {
                             QVariantList list = cal->expensesForDay(d);
                             for (const QVariant& v : list) {
                                 QVariantMap m = v.toMap();
                                 total += m["amount"].toDouble();
                             }
                         }
                         double budget = user->monthlyBudget().toDouble();
                         double remaining = budget - total;
                         dashboard->setTotals(total, remaining);
                         // you may want recent to become 0 or some sentinel; here we set it to 0
                         dashboard->setRecent(0.0, recentDate);

                         qDebug() << "[main] dashboard updated after removal: total=" << total << " removed=" << removedAmount;
                     });

    ImageUtils imageUtils;
    // Global object accessible as `imageUtils` in QML
    engine.rootContext()->setContextProperty("imageUtils", &imageUtils);

    engine.load(QUrl(u"Main.qml"_qs));
    if (engine.rootObjects().isEmpty()) return -1;
    return app.exec();
}
