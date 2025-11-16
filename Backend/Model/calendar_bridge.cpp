#include "calendar_bridge.h"
#include <QVariantMap>
#include "Expense.h"

CalendarBridge::CalendarBridge(QObject* parent) : QObject(parent) {}

void CalendarBridge::addPayment(const QString& name,
                                const QString& description,
                                double amount,
                                int startDay,
                                int endDay,
                                int priority,
                                const QString& frequency,
                                int numPayees,
                                bool isEssential)
{
    if (startDay < 1) startDay = 1;
    if (startDay > m_cal.dayCount()) startDay = m_cal.dayCount();

    Expense e(name.toStdString(),
              description.toStdString(),
              amount,
              startDay,
              endDay,
              priority,
              frequency.toStdString(),
              numPayees,
              isEssential);
    m_cal.addExpense(e);
    emit dayChanged(startDay);

    if (endDay >= 1 && endDay <= m_cal.dayCount()) emit dayChanged(endDay);

    emit paymentAdded(amount);// for Dashboard
}

QVariantList CalendarBridge::expensesForDay(int day) {
    QVariantList out;
    if (day < 1 || day > m_cal.dayCount()) return out;

    auto list = m_cal.getExpensesForDay(day);  // copy
    out.reserve(static_cast<int>(list.size()));
    for (const auto& ex : list) {
        QVariantMap m;
        m["id"]          = ex.getId();
        m["name"]        = QString::fromStdString(ex.getName());
        m["description"] = QString::fromStdString(ex.getDescription());
        m["amount"]      = ex.getAmount();
        m["priority"]    = ex.getPriority();
        m["frequency"]   = QString::fromStdString(ex.getFrequency());
        m["startDay"]    = ex.getStartDate();
        m["endDay"]      = ex.getEndDate();
        m["isEssential"] = ex.getIsEssential();
        out.push_back(m);
    }
    return out;
}

bool CalendarBridge::removePaymentById(int id) {
    double removedAmount = m_cal.removeExpenseByIdGlobalAmount(id);
    if (removedAmount > 0.0) {
        // notify QML
        emit paymentRemoved(removedAmount);
        emit dayChanged(m_selectedDay);
        return true;
    }
    return false;
}

int CalendarBridge::dayCount() const {
    return m_cal.dayCount();
}

int CalendarBridge::selectedDay() const { return m_selectedDay; }

void CalendarBridge::setSelectedDay(int d) {
    if (d < 1) d = 1;
    if (d > m_cal.dayCount()) d = m_cal.dayCount();
    if (m_selectedDay == d) return;
    m_selectedDay = d;
    emit selectedDayChanged();
    emit dayChanged(m_selectedDay);
}
