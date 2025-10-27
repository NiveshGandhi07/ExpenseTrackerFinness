import QtQuick 2.15
import QtQuick.Controls 2.15
import QtQuick.Layouts 1.15
import "components"

Page {
    property StackView nav
    id: root
    implicitWidth: 6 * 70
    implicitHeight: 13 * 70
    background: Rectangle { color: "#FFFFFF" }

    // --- Alert (fixed binding loop by setting explicit size; hidden by default) ---
    Dialog {
        id: alertDialog
        title: "Alert"
        modal: true
        visible: false
        implicitWidth: 280
        implicitHeight: contentItem.implicitHeight + topPadding + bottomPadding
        x: (parent.width - width) / 2
        y: (parent.height - height) / 2

        contentItem: Label {
            text: "This is an alert!"
            horizontalAlignment: Text.AlignHCenter
            verticalAlignment: Text.AlignVCenter
            padding: 20
        }
    }

    NavBar {
        id: navBar
        x: 0
        y: 811
    }

    Header {
        id: header1
        x: 0
        y: 0

        Rectangle {
            id: calendarContainer
            x: 0
            y: 93
            width: 420
            height: 159
            color: "#ffffff"

            // ------------------ week logic ------------------
            property int totalDays: 366
            property int weekStart: computeWeekStart(Cal.selectedDay) // 1,8,15,...

            function computeWeekStart(d) {
                if (d < 1) d = 1;
                if (d > totalDays) d = totalDays;
                return Math.floor((d - 1) / 7) * 7 + 1;
            }
            function clampWeekStart(s) {
                const lastStart = Math.max(1, totalDays - 6); // e.g. 360 for 366 days
                return Math.max(1, Math.min(s, lastStart));
            }

            // keep week in sync when selectedDay changes from elsewhere
            Connections {
                target: Cal
                function onSelectedDayChanged() {
                    calendarContainer.weekStart = calendarContainer.computeWeekStart(Cal.selectedDay)
                }
            }

            // ---- title + week arrows (use RowLayout; no anchors on children) ----
            RowLayout {
                id: titleRow
                x: 12
                y: 8
                width: parent.width - 24
                height: 24
                spacing: 8

                Text {
                    text: "Weekly Activity"
                    font.pixelSize: 18
                    font.bold: true
                    verticalAlignment: Text.AlignVCenter
                    Layout.alignment: Qt.AlignVCenter
                }

                Item { Layout.fillWidth: true } // spacer

                RowLayout {
                    spacing: 6
                    Layout.alignment: Qt.AlignRight | Qt.AlignVCenter
                    ToolButton {
                        text: "◀"
                        onClicked: {
                            calendarContainer.weekStart =
                                    calendarContainer.clampWeekStart(calendarContainer.weekStart - 7)
                            Cal.selectedDay = calendarContainer.weekStart // keep selection visible
                        }
                    }
                    ToolButton {
                        text: "▶"
                        onClicked: {
                            calendarContainer.weekStart =
                                    calendarContainer.clampWeekStart(calendarContainer.weekStart + 7)
                            Cal.selectedDay = calendarContainer.weekStart
                        }
                    }
                }
            }

            // ------------------ week tiles ------------------
            readonly property var dayAbbr: ["Mo","Tu","We","Th","Fr","Sa","Su"]

            Repeater {
                id: week
                model: 7
                delegate: Rectangle {
                    // layout to match earlier spacing
                    width: (index === 1 ? 45 : 43)
                    height: 73
                    radius: 11
                    border.width: 1
                    border.color: "#e5e7eb"
                    x: index === 0 ? 8
                                   : index === 1 ? 63
                                                 : index === 2 ? 121
                                                               : index === 3 ? 177
                                                                             : index === 4 ? 235
                                                                                           : index === 5 ? 293
                                                                                                         : 352
                    y: 52

                    // day number for this tile
                    property int dayNumber: calendarContainer.weekStart + index

                    visible: dayNumber <= calendarContainer.totalDays
                    enabled: visible

                    // selected -> pale red background
                    color: Cal.selectedDay === dayNumber ? "#FFF0F0" : "#ffffff"

                    MouseArea {
                        anchors.fill: parent
                        acceptedButtons: Qt.LeftButton
                        onClicked: if (parent.enabled) {
                                       Cal.selectedDay = parent.dayNumber
                                       // optional: quick peek in console
                                       const items = Cal.expensesForDay(parent.dayNumber)
                                       console.log(`[Calendar] Day ${parent.dayNumber} payments:`, JSON.stringify(items))
                                   }
                    }

                    // number
                    Text {
                        x: 13; y: 14
                        text: parent.dayNumber
                        font.pixelSize: 14; font.bold: true
                        color: (Cal.selectedDay === parent.dayNumber ? "#de496e" : "#000000")
                    }

                    // weekday abbr
                    Text {
                        x: 13; y: 36
                        text: calendarContainer.dayAbbr[index]
                        font.pixelSize: 12
                        color: (Cal.selectedDay === parent.dayNumber ? "#de496e" : "#94a3b8")
                    }
                }
            }
        }
    }

    // ------------------ payment list ------------------
    Rectangle {
        id: paymentListContainer
        x: 0
        y: 256
        width: 420
        height: 554
        color: "#ffffff"

        Text {
            id: paymentsContainerTitle
            x: 25
            y: 26
            text: "Payments"
            font.pixelSize: 16
            font.bold: true
        }

        Row {
            id: dayRow
            x: 25
            y: 52
            spacing: 12
            Label { text: "Day" }
            SpinBox {
                id: daySpin
                from: 1
                to: 366
                value: Cal.selectedDay
                onValueChanged: {
                    Cal.selectedDay = value
                    calendarContainer.weekStart = calendarContainer.computeWeekStart(value)
                }
            }
        }

        ListView {
            id: paymentList
            x: 25; y: 90
            width: parent.width - 50
            height: parent.height - 120
            clip: true
            model: Cal.expensesForDay(daySpin.value)

            delegate: Rectangle {
                width: paymentList.width
                height: 44
                radius: 10
                border.width: 1
                border.color: "#e0e0e0"
                color: "white"

                Row {
                    anchors.fill: parent
                    anchors.margins: 10
                    spacing: 12

                    // modelData is the current element (a JS object/map)
                    Text { text: modelData.name + " ($" + Number(modelData.amount).toFixed(2) + ")" }
                    Text { text: "p" + modelData.priority }
                    Text { text: modelData.frequency }

                    Item { width: 1; height: 1 }

                    Button {
                        text: "Remove"
                        onClicked: {
                            // IMPORTANT: use modelData.id (not 'id', which is reserved)
                            Cal.removePaymentById(modelData.id)
                            // requery since model is a function result
                            paymentList.model = Cal.expensesForDay(daySpin.value)
                            console.log(`[Calendar] Removed id=${modelData.id} from Day ${daySpin.value}`)
                        }
                    }
                }
            }
        }


        // refresh when backend says a day changed
        Connections {
            target: Cal
            function onDayChanged(d) {
                if (d === daySpin.value) {
                    paymentList.model = Cal.expensesForDay(daySpin.value)
                }
            }
        }

        // ---- bottom Back button (StackView pop) ----
        Button {
            text: "Back"
            onClicked: {
                const view = nav || StackView.view   // prefer explicit nav, fallback to attached prop
                console.log("Back clicked. view:", view, "depth:", view ? view.depth : "n/a")
                if (view && view.depth > 1) view.pop()
                else console.warn("Back: no StackView or already at root — cannot pop")
            }
        }


    }

}
