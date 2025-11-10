import QtQuick 2.15
import QtQuick.Controls 2.15
import "components"

Page {
    property StackView nav
    background: Rectangle { color: "#FFFFFF" }
    id: summary
    implicitWidth: 6 * 70
    implicitHeight: 13 * 70
    objectName: "Summary"

    Header {
        id: header
        x: 0
        y: 0
    }

    Rectangle {
        id: rectangle
        x: 20
        y: 110
        width: 380
        height: 658
        color: "#ffffff"
        radius: 9
        border.color: "#e0e0e0"
        border.width: 2


        Rectangle {
            id: pieChartContainer
            x: 97
            y: 84
            width: 159
            height: 159
            color: "#c0c0c0"
            radius: 99
        }

        Rectangle {
            id: pieChartContainer1
            x: 103
            y: 89
            width: 148
            height: 148
            color: "#ffffff"
            radius: 99
        }

        Text {
            id: breakdownTitle
            x: 17
            y: 21
            text: qsTr("Your Monthly Expense Breakdown")
            font.pixelSize: 14
            font.bold: true
        }

        Rectangle {
            id: rectangle1
            x: 94
            y: 359
            width: 13
            height: 14
            color: "#0024da"
            radius: 99
        }

        Rectangle {
            id: rectangle2
            x: 94
            y: 442
            width: 13
            height: 14
            color: "#da0000"
            radius: 99
        }

        Text {
            id: essentialTitle
            x: 133
            y: 359
            text: qsTr("Essential Payments")
            font.pixelSize: 12
        }

        Text {
            id: nonessentialTitle
            x: 119
            y: 441
            text: qsTr("Non-Essential Payments")
            font.pixelSize: 12
        }

        Text {
            id: essentialValue
            x: 122
            y: 380
            text: qsTr("$32.00")
            font.pixelSize: 32
            font.bold: true
        }

        Text {
            id: remainingTitle
            x: 150
            y: 124
            text: qsTr("Remaining")
            font.pixelSize: 12
        }

        Text {
            id: nonessentialValue
            x: 119
            y: 465
            text: qsTr("$32.00")
            font.pixelSize: 32
            font.bold: true
        }

        Text {
            id: remainingValue
            x: 119
            y: 145
            text: qsTr("$26.00")
            font.pixelSize: 32
            font.bold: true
        }

        Text {
            id: monthlyBudgetTitle
            x: 133
            y: 522
            text: qsTr("Monthly Budget")
            font.pixelSize: 12
        }

        Text {
            id: nonessentialValue1
            x: 120
            y: 543
            text: qsTr("$32.00")
            font.pixelSize: 32
            font.bold: true
        }



    }

    NavBar {
        id: navBar
        x: 0
        y: 811

        nav : summary.nav
    }




}
