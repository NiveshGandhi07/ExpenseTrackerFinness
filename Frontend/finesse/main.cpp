#include <QGuiApplication>
#include <QQmlApplicationEngine>
#include <QQmlContext>
#include <QDate>

#include "calendar_bridge.h"
#include "dashboardbridge.h"
#include "paymentsmanager.h"
#include "user.h"
#include "pie.h"

int main(int argc, char *argv[]) {
    QGuiApplication app(argc, argv);
    QQmlApplicationEngine engine;

    auto *cal = new CalendarBridge(&app);
    auto *dashboard = new DashboardBridge(&app);

    // create payments manager and expose it
    auto *payments = new PaymentsManager(&app);

    auto *user = new User(&app);
    user->setFirstName("Alice");
    user->setLastName("Smith");
    user->setPassword("12345");
    user->setProfilePic("../assests/JohnDoe.png");
    //user->setCalendar(new Calendar(user));


    engine.rootContext()->setContextProperty("user", user);  // <-- rename here


    // Expose to QML
    engine.rootContext()->setContextProperty("Cal", cal);
    engine.rootContext()->setContextProperty("dashboard", dashboard);
    engine.rootContext()->setContextProperty("paymentsManager", payments);

    // In main():
    auto *pieBridge = new PieChartBridge(&app);
    pieBridge->setTotalFunds(1000.0); // or get from user
    engine.rootContext()->setContextProperty("pieBridge", pieBridge);
    // Initial update to populate pie chart - use user->calendar() since that's where payments are added
    pieBridge->updateFromCalendar(user->calendar());

    // Connect calendar changes to pie chart updates - use user->calendar() since that's where payments are added
    QObject::connect(user->calendar(), &CalendarBridge::paymentAdded,
                    [pieBridge, user](double) {
                        pieBridge->updateFromCalendar(user->calendar());
                    });
    QObject::connect(user->calendar(), &CalendarBridge::paymentRemoved,
                    [pieBridge, user](double) {
                        pieBridge->updateFromCalendar(user->calendar());
                    });

    // after exposing dashboard/cal/payments...
    QObject::connect(cal, &CalendarBridge::paymentAdded,
                     [cal, dashboard](double amount) {
                         // recompute total from calendar (or use payments->total if you sync them)
                         double total = 0.0;
                         for (int d = 1; d <= cal->dayCount(); ++d) {
                             QVariantList list = cal->expensesForDay(d);
                             for (const QVariant& v : list) {
                                 QVariantMap m = v.toMap();
                                 total += m["amount"].toDouble();
                             }
                         }
                         double assumedStartingFunds = 1000.0;
                         double remaining = assumedStartingFunds - total;
                         QString recentDate = QDate::currentDate().toString("MMM d, yyyy");
                         dashboard->setTotals(total, remaining);
                         dashboard->setRecent(amount, recentDate);
                         qDebug() << "[main] dashboard updated from CalendarBridge: total=" << total << " recent=" << amount;
                     });

    QObject::connect(cal, &CalendarBridge::paymentRemoved,
                     [cal, dashboard](double removedAmount) {
                         // recompute totals (same code you used for paymentAdded/dayChanged)
                         double total = 0.0;
                         for (int d = 1; d <= cal->dayCount(); ++d) {
                             QVariantList list = cal->expensesForDay(d);
                             for (const QVariant& v : list) {
                                 QVariantMap m = v.toMap();
                                 total += m["amount"].toDouble();
                             }
                         }
                         double assumedStartingFunds = 1000.0;
                         double remaining = assumedStartingFunds - total;
                         QString recentDate = QDate::currentDate().toString("MMM d, yyyy");
                         dashboard->setTotals(total, remaining);
                         // you may want recent to become 0 or some sentinel; here we set it to 0
                         dashboard->setRecent(0.0, recentDate);

                         qDebug() << "[main] dashboard updated after removal: total=" << total << " removed=" << removedAmount;
                     });

    engine.load(QUrl(u"Main.qml"_qs));
    if (engine.rootObjects().isEmpty()) return -1;
    return app.exec();
}
