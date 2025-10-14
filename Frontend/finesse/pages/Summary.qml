import QtQuick 2.15
import QtQuick.Controls 2.15
import "components"

Page {
    property StackView nav
    background: Rectangle { color: "#FFFFFF" }
    id: root
    implicitWidth: 6 * 70
    implicitHeight: 13 * 70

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
            x: 83
            y: 453
            width: 13
            height: 14
            color: "#0024da"
            radius: 99
        }

        Rectangle {
            id: rectangle2
            x: 83
            y: 535
            width: 13
            height: 14
            color: "#da0000"
            radius: 99
        }

        Text {
            id: essentialTitle
            x: 122
            y: 453
            text: qsTr("Essential Payments")
            font.pixelSize: 12
        }

        Text {
            id: nonessentialTitle
            x: 108
            y: 535
            text: qsTr("Non-Essential Payments")
            font.pixelSize: 12
        }

        Text {
            id: essentialValue
            x: 122
            y: 474
            text: qsTr("$32.00")
            font.pixelSize: 32
            font.bold: true
        }

        Text {
            id: nonessentialValue
            x: 119
            y: 556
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
            id: remainingTitle
            x: 150
            y: 124
            text: qsTr("Remaining")
            font.pixelSize: 12
        }
    }




}
