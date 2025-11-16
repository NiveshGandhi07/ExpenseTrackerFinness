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
                                int numPayees = 1,
                                bool isEssential = false);

    Q_INVOKABLE QVariantList expensesForDay(int day);
    Q_INVOKABLE bool removePaymentById(int id);

    Q_INVOKABLE int selectedDay() const;
    Q_INVOKABLE void setSelectedDay(int d);

    Q_INVOKABLE int dayCount() const;

signals:
    void selectedDayChanged();
    void dayChanged(int day);
    void paymentAdded(double amount); //for Dashboard
    void paymentRemoved(double amount); //for Dashboard


private:
    Calendar m_cal;     // 365-day calendar
    int m_selectedDay{1};
};
