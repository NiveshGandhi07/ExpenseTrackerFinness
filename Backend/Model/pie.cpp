#include "pie.h"
#include "calendar_bridge.h"
#include "calendar.h"
#include "report.h"
#include "Expense.h"
#include <QVariantMap>
#include <QDebug>
#include <unordered_set>
#include <QDate>

PieChartBridge::PieChartBridge(QObject*parent):QObject(parent){}

void PieChartBridge::setTotalFunds(double funds){
    if(m_totalFunds != funds)
    {
        m_totalFunds=funds;
        emit totalFundsChanged();
        recomputeSlices();
    }
}

void PieChartBridge::setMonthIndex(int idx)
{
    if (idx< 0||idx >11)
        return;
    if (m_monthIndex== idx)
        return;

    m_monthIndex= idx;
    emit monthIndexChanged();
    recomputeSlices();
}
void PieChartBridge::updateFromCalendar(CalendarBridge* calBridge) {
    m_calBridge =calBridge;
    recomputeSlices();
}

void PieChartBridge::recomputeSlices() {
    if (!m_calBridge)
    {
        qDebug()<<"[PieChartBridge]No calendar bridge,clearing slices";
        m_slices.clear();
        emit slicesChanged();
        return;
    }
    
    //get expenses from cal
    std::vector<Expense> allExpenses;
    std::unordered_set<int> seenIds;
    QMap <QString,QPair<int,int>>dateMap;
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


    int idx = m_monthIndex;
    // if invalid is givrn hereinput return to 0
    if(idx <0 ||idx>11){
        idx =QDate::currentDate().month()-1;
    }

    static const char* monthKeys[12]={"Jan","Feb","Mar","Apr","May","Jun","Jul","Aug","Sep","Oct","Nov","Dec"};

    QString monthKey= monthKeys[idx];


    //get expenses from all the das
    for(int d=dateMap[monthKey].first;d<=dateMap[monthKey].second;++d)
    {
        auto dayExpenses =m_calBridge->expensesForDay(d);
        for(const auto& v : dayExpenses)
        {
            QVariantMap m =v.toMap();
            int id =m["id"].toInt();
                //if no input for essential or not just def to not essential
                bool isEssential = m.contains("isEssential") ? m["isEssential"].toBool() : false;//dont need this anymore cz i added force stuff but dont touch it just inc ase
                Expense ex(m["name"].toString().toStdString(),
                    m["description"].toString().toStdString(),
                    m["amount"].toDouble(),
                    m["startDay"].toInt(),
                    m["endDay"].toInt(),
                    m["priority"].toInt(),
                    m["frequency"].toString().toStdString(),
                    1,
                    isEssential
                );
                allExpenses.push_back(ex);
            }
        }

    
    qDebug()<<"[PieChartBridge] Found" << allExpenses.size() << "unique expenses";
    auto slices = buildPieChartData(m_totalFunds, allExpenses);
    
    qDebug() << "[PieChartBridge] Generated" << slices.size() << "slices";
    for (const auto& slice : slices) {
        qDebug() << "  -" <<QString::fromStdString(slice.label)<< ":" <<slice.value;
    }
    m_slices.clear();
    for (const auto& slice :slices) {
        QVariantMap map;
        map["label"] =QString::fromStdString(slice.label);
        map["value"] =slice.value;
        m_slices.append(map);
    }
    
    emit slicesChanged();
    qDebug()<<"[PieChartBridge] Emitted slicesChanged signal";
}

