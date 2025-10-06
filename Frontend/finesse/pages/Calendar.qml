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
            color: "#ffffff"

            Text {
                id: text1
                x: 17
                y: 8
                text: qsTr("Weekly Activity")
                font.pixelSize: 18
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

                Text {
                    id: text5
                    x: 13
                    y: 36
                    color: "#94a3b8"
                    text: qsTr("Mo")
                    font.pixelSize: 12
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

                Text {
                    id: text6
                    x: 14
                    y: 14
                    color: "#000000"
                    text: qsTr("19")
                    font.pixelSize: 14
                    font.bold: true
                }

                Text {
                    id: text7
                    x: 16
                    y: 37
                    color: "#94a3b8"
                    text: qsTr("Tu")
                    font.pixelSize: 12
                }
            }

            Rectangle {
                id: day3
                x: 121
                y: 52
                width: 43
                height: 73
                color: "#ffffff"
                radius: 11

                Text {
                    id: text8
                    x: 13
                    y: 14
                    color: "#000000"
                    text: qsTr("20")
                    font.pixelSize: 14
                    font.bold: true
                }

                Text {
                    id: text9
                    x: 13
                    y: 36
                    color: "#94a3b8"
                    text: qsTr("We")
                    font.pixelSize: 12
                }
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

                Text {
                    id: text10
                    x: 13
                    y: 14
                    color: "#000000"
                    text: qsTr("22")
                    font.pixelSize: 14
                    font.bold: true
                }

                Text {
                    id: text11
                    x: 15
                    y: 37
                    color: "#94a3b8"
                    text: qsTr("Fr")
                    font.pixelSize: 12
                }
            }

            Rectangle {
                id: day6
                x: 293
                y: 52
                width: 43
                height: 73
                color: "#ffffff"
                radius: 11

                Text {
                    id: text12
                    x: 13
                    y: 14
                    color: "#000000"
                    text: qsTr("23")
                    font.pixelSize: 14
                    font.bold: true
                }

                Text {
                    id: text13
                    x: 14
                    y: 37
                    color: "#94a3b8"
                    text: qsTr("Sa")
                    font.pixelSize: 12
                }
            }

            Rectangle {
                id: day7
                x: 352
                y: 52
                width: 43
                height: 73
                color: "#ffffff"
                radius: 11

                Text {
                    id: text14
                    x: 13
                    y: 14
                    color: "#000000"
                    text: qsTr("24")
                    font.pixelSize: 14
                    font.bold: true
                }

                Text {
                    id: text15
                    x: 14
                    y: 37
                    color: "#94a3b8"
                    text: qsTr("Su")
                    font.pixelSize: 12
                }
            }
        }
    }

    Rectangle {
        id: paymentListContainer
        x: 0
        y: 212
        width: 420
        height: 579
        color: "#ffffff"

        Text {
            id: paymentsContainerTitle
            x: 25
            y: 26
            text: qsTr("Payments")
            font.pixelSize: 16
            font.bold: true
        }
    }
}
