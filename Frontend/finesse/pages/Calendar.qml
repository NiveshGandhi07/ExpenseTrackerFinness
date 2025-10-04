import QtQuick 2.15
import QtQuick.Controls 2.15
import QtQuick.Layouts 1.15
import "components"

Page {
    property var nav   // receive StackView
    id: root
    implicitWidth: 6 * 70
    implicitHeight: 13 * 70

    background: Rectangle { color: "#FFFFFF" }

    header: ToolBar {
        RowLayout {
            anchors.fill: parent
            spacing: 8

            ToolButton {
                text: "◀"
                onClicked: if (nav) nav.pop()
            }

            Label {
                text: "Calendar"
                color: "white"
                Layout.alignment: Qt.AlignHCenter
                Layout.fillWidth: true
            }
        }
    }

    //alert content
    Dialog {
        id: alertDialog
        title: "Alert"
        modal: true
        standardButtons: Dialog.Ok

        // force center
        x: (parent.width - width) / 2
        y: (parent.height - height) / 2

        contentItem: Label {
            text: "This is an alert!"
            horizontalAlignment: Text.AlignHCenter
            verticalAlignment: Text.AlignVCenter
            padding: 20
        }
    }

    Column {
        anchors.centerIn: parent
        spacing: 16

        Label {
            text: "Calendar Page"
            color: "#000000"
        }

        Button {
            text: "Show Alert"
            icon.cache: false
            icon.color: "#000000"
            onClicked: alertDialog.open()
        }
    }

    Header {
        id: header1
        x: 0
        y: -40

        Rectangle {
            id: calendarContainer
            x: 0
            y: 93
            width: 420
            height: 159
            color: "#ff0000"

            Text {
                id: text1
                x: 17
                y: 8
                text: qsTr("Weekly Activity")
                font.pixelSize: 16
                font.bold: true
            }

            Rectangle {
                id: day1
                x: 8
                y: 52
                width: 43
                height: 73
                color: "#ffffff"
                radius: 11

                Text {
                    id: text4
                    x: 13
                    y: 14
                    color: "#000000"
                    text: qsTr("18")
                    font.pixelSize: 14
                    font.bold: true
                }
            }

            Rectangle {
                id: day2
                x: 63
                y: 52
                width: 45
                height: 73
                color: "#ffffff"
                radius: 11
            }

            Rectangle {
                id: day3
                x: 121
                y: 52
                width: 43
                height: 73
                color: "#ffffff"
                radius: 11
            }

            Rectangle {
                id: day4
                x: 177
                y: 52
                width: 43
                height: 73
                color: "#FFF0F0"
                radius: 11

                Text {
                    id: text2
                    x: 14
                    y: 15
                    color: "#de496e"
                    text: qsTr("21")
                    font.pixelSize: 14
                    font.bold: true
                }

                Text {
                    id: text3
                    x: 14
                    y: 38
                    color: "#de496e"
                    text: qsTr("Th")
                    font.pixelSize: 12
                }
            }

            Rectangle {
                id: day5
                x: 235
                y: 52
                width: 42
                height: 73
                color: "#ffffff"
                radius: 11
            }

            Rectangle {
                id: day6
                x: 293
                y: 52
                width: 43
                height: 73
                color: "#ffffff"
                radius: 11
            }

            Rectangle {
                id: day7
                x: 352
                y: 52
                width: 43
                height: 73
                color: "#ffffff"
                radius: 11
            }

            Text {
                id: text5
                x: 21
                y: 88
                color: "#94a3b8"
                text: qsTr("Mo")
                font.pixelSize: 12
            }
        }
    }
}
