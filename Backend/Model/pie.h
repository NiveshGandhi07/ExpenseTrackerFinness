#ifndef PIE_H
#define PIE_H

#include <QObject>
#include <QVariantList>
#include <QString>

class CalendarBridge; // forward declaration

class PieChartBridge : public QObject {
    Q_OBJECT
    Q_PROPERTY(QVariantList slices READ slices NOTIFY slicesChanged)
    Q_PROPERTY(double totalFunds READ totalFunds WRITE setTotalFunds NOTIFY totalFundsChanged)

public:
    explicit PieChartBridge(QObject* parent = nullptr);
    
    QVariantList slices() const { return m_slices; }
    double totalFunds() const { return m_totalFunds; }
    void setTotalFunds(double funds);
    
    // Call this when expenses change
    Q_INVOKABLE void updateFromCalendar(CalendarBridge* calBridge);

signals:
    void slicesChanged();
    void totalFundsChanged();

private:
    void recomputeSlices();
    CalendarBridge* m_calBridge = nullptr;
    QVariantList m_slices;
    double m_totalFunds = 1000.0; // default
};

#endif // PIE_H

