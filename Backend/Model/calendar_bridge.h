#pragma once
#include <QObject>
#include <QVariant>
#include "calendar.h"

class CalendarBridge : public QObject {
    Q_OBJECT
    Q_PROPERTY(int selectedDay READ selectedDay WRITE setSelectedDay NOTIFY selectedDayChanged)

public:
    explicit CalendarBridge(QObject* parent = nullptr);

    Q_INVOKABLE void addPayment(const QString& name,
                                const QString& description,
                                double amount,
                                int startDay,
                                int endDay,
                                int priority,
                                const QString& frequency,
                                int numPayees = 1);

    Q_INVOKABLE QVariantList expensesForDay(int day);
    Q_INVOKABLE bool removePaymentById(int id);

    int selectedDay() const;
    void setSelectedDay(int d);

signals:
    void selectedDayChanged();
    void dayChanged(int day);

private:
    Calendar m_cal;     // 365-day calendar
    int m_selectedDay{1};
};
