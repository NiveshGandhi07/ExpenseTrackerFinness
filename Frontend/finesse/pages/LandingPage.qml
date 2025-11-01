import QtQuick 2.15
import QtQuick.Controls 2.15
import QtQuick.Controls.Basic 2.15  // ensures Basic is used for these controls
import "components"

Page {
    property StackView nav

    // when the nav property changes, forward it immediately to internal navBar
    onNavChanged: {
        if (nav && navBar) {
            console.log("[LandingPage] onNavChanged: forwarding nav to navBar")
            navBar.nav = nav
        } else {
            console.log("[LandingPage] onNavChanged: nav or navBar not available yet:", nav, navBar)
        }
    }

    background: Rectangle { color: "#FFFFFF" }

    function stack() {        // helper
        return StackView.view || nav || null
    }


    id: root
    implicitWidth: 6 * 70
    implicitHeight: 13 * 70

    Header {
        anchors.top: parent.top
        width: parent.width
    }


    Rectangle {
        id: rectangle4
        x: 227
        y: 121
        width: 167
        height: 101
        color: "#ffffff"
        radius: 10
        border.color: "#e0e0e0"
        border.width: 2
    }

    Rectangle {
        id: rectangle3
        x: 27
        y: 121
        width: 167
        height: 101
        color: "#ffffff"
        radius: 10
        border.color: "#e0e0e0"
        border.width: 2
    }

    Rectangle {
        id: rectangle2
        x: 27
        y: 659
        width: 367
        height: 139
        color: "#ffffff"
        radius: 10
        border.color: "#e0e0e0"
        border.width: 2
    }

    Rectangle {
        id: rectangle1
        x: 27
        y: 452
        width: 367
        height: 183
        color: "#ffffff"
        radius: 10
        border.color: "#e0e0e0"
        border.width: 2
    }

    Rectangle {
        id: rectangle
        x: 27
        y: 242
        width: 367
        height: 183
        color: "#ffffff"
        radius: 10
        border.color: "#e0e0e0"
        border.width: 2

        Rectangle {
            id: reportNavBtn
            x: 106
            y: 500
            width: 155
            height: 37
            color: "#000000"
            radius: 27

            Text {
                id: reportBtnTxt
                x: 35
                y: 10
                color: "#ffffff"
                text: qsTr("Go to Report")
                font.pixelSize: 14
                font.bold: true
            }
        }

        Text {
            id: text1
            x: 129
            y: 20
            text: qsTr("View Calendar")
            font.pixelSize: 16
            font.bold: true
            font.family: "Arial"
        }

        Text {
            id: text2
            x: 76
            y: 65
            text: qsTr("September 12, 2025")
            font.pixelSize: 23
            font.bold: true
            font.family: "Arial"
        }

        Rectangle {
            id: calendarNavBtn
            x: 106
            y: 118
            width: 155
            height: 37
            color: "#000000"
            radius: 27

            Text {
                id: text10
                x: 28
                y: 10
                color: "#ffffff"
                text: qsTr("Go to Calendar")
                font.pixelSize: 14
                font.bold: true
            }

            MouseArea {
                anchors.fill: parent
                cursorShape: Qt.PointingHandCursor
                onClicked: {
                    if (nav) {
                        nav.push(Qt.resolvedUrl("Calendar.qml"), { nav: nav })   // pass nav
                    } else {
                        console.warn("LandingPage: no nav; cannot push Calendar")
                    }
                }
            }
        }

        Rectangle {
            id: paymentsNavBtn
            x: 106
            y: 334
            width: 155
            height: 37
            color: "#000000"
            radius: 27

            Text {
                id: text11
                x: 25
                y: 10
                color: "#ffffff"
                text: qsTr("Go to Payments")
                font.pixelSize: 14
                font.bold: true
            }

            MouseArea {
                anchors.fill: parent
                cursorShape: Qt.PointingHandCursor
                onClicked: {
                    if (nav) {
                        nav.push(Qt.resolvedUrl("Payments.qml"), { nav: nav })   // pass nav
                    } else {
                        console.warn("LandingPage: no nav; cannot push Payments")
                    }
                }
            }

        }


        Text {
            id: text3
            x: 84
            y: 236
            text: qsTr("Add or Remove Payments")
            font.pixelSize: 16
            font.family: "Arial"
            font.bold: true
        }

        Text {
            id: text4
            x: 109
            y: 277
            text: qsTr("Recent: $3.99")
            font.pixelSize: 23
            font.family: "Arial"
            font.bold: true
        }

        Text {
            id: text5
            x: 84
            y: 441
            text: qsTr("View Your Expense Report")
            font.pixelSize: 16
            font.family: "Arial"
            font.bold: true
        }

        Text {
            id: text6
            x: 8
            y: -108
            text: qsTr("Total Spent")
            font.pixelSize: 16
            font.family: "Arial"
            font.bold: true
        }

        Text {
            id: text7
            x: 208
            y: -108
            text: qsTr("Remaining Funds")
            font.pixelSize: 16
            font.family: "Arial"
            font.bold: true
        }

        Text {
            id: text8
            x: 16
            y: -84
            text: qsTr("$17.99")
            font.pixelSize: 23
            font.family: "Arial"
            font.bold: true
        }

        Text {
            id: text9
            x: 216
            y: -84
            text: qsTr("$82.99")
            font.pixelSize: 23
            font.family: "Arial"
            font.bold: true
        }
    }


    NavBar {
        id: navBar
        x: 0
        y: 811


        Component.onCompleted: {
            console.log("LandingPage Component.onCompleted — nav:", nav, "StackView.view:", StackView.view)
            // If nav was passed, assign once. or else try to grab StackView.view shortly after.
            if (nav) {
                navBar.nav = nav
                console.log("[LandingPage] assigned nav to NavBar (passed parameter)")
            } else {
                Qt.callLater(function() {
                    if (StackView.view) {
                        // assign the real StackView view as nav
                        nav = StackView.view
                        navBar.nav = nav
                        console.log("[LandingPage] captured StackView.view and assigned to NavBar")
                    } else {
                        console.warn("[LandingPage] still no nav; StackView.view not available")
                    }
                })
            }
        }
    }


}
