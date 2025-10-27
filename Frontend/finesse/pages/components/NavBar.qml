import QtQuick 2.15
import QtQuick.Controls 2.15
import QtQuick.Layouts 1.15

Page {
    property var nav   // receive StackView
    id: root
    implicitWidth: 6 * 70
    implicitHeight: 13 * 7

    background: Rectangle { color: "#FFFFFF" }

    Image {
        id: home
        x: 32
        y: 30
        width: 32
        height: 32
        source: "../../assests/Home.svg"
        fillMode: Image.PreserveAspectFit
    }

    Image {
        id: calendar
        x: 112
        y: 31
        width: 32
        height: 32
        source: "../../assests/Calendar.svg"
        fillMode: Image.PreserveAspectFit
    }

    Image {
        id: pieChart
        x: 194
        y: 30
        width: 32
        height: 32
        source: "../../assests/Pie chart.svg"
        fillMode: Image.PreserveAspectFit
    }

    Image {
        id: payments
        x: 278
        y: 30
        width: 32
        height: 32
        source: "../../assests/Transfer.svg"
        fillMode: Image.PreserveAspectFit
    }

    Rectangle {
        id: rectangle
        x: 348
        y: 27
        width: 39
        height: 39
        color: "#000000"
        radius: 99
    }

    Rectangle {
        id: rectangle1
        x: 0
        y: 0
        width: 420
        height: 4
        color: "#6e6e6e"
        border.color: "#6e6e6e"
    }




}
