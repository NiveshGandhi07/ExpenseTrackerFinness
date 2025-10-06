import QtQuick 2.15
import QtQuick.Controls 2.15
import App 1.0
import "components"

Page {
    property StackView nav
    id: root

    // One function used by both Enter and the click
    function addPaymentAction() {
        // If you used the validator above, this ensures a valid number:
        if (amountInput.acceptableInput && amountInput.text.length > 0) {
            const amt = Number(amountInput.text)
            Payments.addPayment(amt)   // <-- calls your C++ Q_INVOKABLE
            Payments.printAll()        // optional: verify in Application Output
            amountInput.text = ""
            amountInput.focus = true
        } else {
            // nudge: select the field if invalid
            amountInput.focus = true
            amountInput.selectAll()
        }
    }

    Component.onCompleted: {
        console.log("typeof Payments ->", typeof Payments)
        console.log("typeof Payments.addPayment ->", typeof Payments.addPayment)
    }


    implicitWidth: 6 * 70
    implicitHeight: 13 * 70

    background: Rectangle { color: "#FFFFFF" }

    Header {
        id: header
        x: 0
        y: 0
    }


    Rectangle {
        id: paymentAddContainer
        x: 0
        y: 109
        width: 420
        height: 136
        color: "#ffffff"

        Text {
            id: paymentAddTitle
            x: 27
            y: 8
            text: qsTr("Add Payment")
            font.pixelSize: 18
            font.bold: true
        }
    }


    Rectangle {
        id: rectangle
        x: 50; y: 164; width: 320; height: 42
        color: "#ffffff"; radius: 9
        border.color: "#909090"; border.width: 2

        TextField {
            id: amountInput
            anchors.fill: parent
            anchors.margins: 8
            color: "#333333"
            font.pixelSize: 16
            placeholderText: "Enter Amount..."
            inputMethodHints: Qt.ImhFormattedNumbersOnly
            validator: DoubleValidator { bottom: 0.0 }
            Keys.onReturnPressed: addPaymentAction()
        }
    }

    Rectangle {
        id: paymentPropertiesContainer
        x: 0
        y: 251
        width: 420
        height: 570
        color: "#ffffff"

        Text {
            id: importanceTitle
            x: 26
            y: 8
            text: qsTr("Importance")
            font.pixelSize: 18
            font.bold: true
        }

        Text {
            id: frequencyTitle
            x: 30
            y: 142
            text: qsTr("Frequency")
            font.pixelSize: 18
            font.bold: true
        }

        Text {
            id: peopleTitle
            x: 26
            y: 408
            text: qsTr("Number of People")
            font.pixelSize: 18
            font.bold: true
        }

        CheckBox {
            id: checkBox
            x: 97
            y: 44
            width: 29
            height: 26
            text: qsTr("Check Box")
            tristate: false
            checkState: Qt.Unchecked
            background: Rectangle {color: "#000000"}
        }

        CheckBox {
            id: checkBox1
            x: 97
            y: 95
            width: 29
            height: 26
            text: qsTr("Check Box")
            tristate: false
            checkState: Qt.Unchecked
            background: Rectangle {
                color: "#000000"
            }
        }

        CheckBox {
            id: checkBox2
            x: 97
            y: 227
            width: 29
            height: 26
            text: qsTr("Check Box")
            tristate: false
            checkState: Qt.Unchecked
            background: Rectangle {
                color: "#000000"
            }
        }

        CheckBox {
            id: checkBox3
            x: 97
            y: 272
            width: 29
            height: 26
            text: qsTr("Check Box")
            tristate: false
            checkState: Qt.Unchecked
            background: Rectangle {
                color: "#000000"
            }
        }

        CheckBox {
            id: checkBox4
            x: 97
            y: 319
            width: 29
            height: 26
            text: qsTr("Check Box")
            tristate: false
            checkState: Qt.Unchecked
            background: Rectangle {
                color: "#000000"
            }
        }

        CheckBox {
            id: checkBox5
            x: 97
            y: 176
            width: 29
            height: 26
            text: qsTr("Check Box")
            tristate: false
            checkState: Qt.Unchecked
            background: Rectangle {
                color: "#000000"
            }
        }

        CheckBox {
            id: checkBox6
            x: 97
            y: 363
            width: 29
            height: 26
            text: qsTr("Check Box")
            tristate: false
            checkState: Qt.Unchecked
            background: Rectangle {
                color: "#000000"
            }
        }

        CheckBox {
            id: checkBox7
            x: 97
            y: 442
            width: 29
            height: 26
            text: qsTr("Check Box")
            tristate: false
            checkState: Qt.Unchecked
            background: Rectangle {
                color: "#000000"
            }
        }

        Text {
            id: text1
            x: 158
            y: 50
            text: qsTr("Essential Payment")
            font.pixelSize: 14
        }

        Text {
            id: text2
            x: 153
            y: 100
            text: qsTr("Non-Essential Payment")
            font.pixelSize: 14
        }

        Text {
            id: text3
            x: 158
            y: 176
            text: qsTr("One-time")
            font.pixelSize: 14
        }

        Text {
            id: text4
            x: 158
            y: 232
            text: qsTr("Daily")
            font.pixelSize: 14
        }

        Text {
            id: text5
            x: 158
            y: 277
            text: qsTr("Weekly")
            font.pixelSize: 14
        }

        Text {
            id: text6
            x: 158
            y: 324
            text: qsTr("Monthly")
            font.pixelSize: 14
        }

        Text {
            id: text7
            x: 158
            y: 368
            text: qsTr("Yearly")
            font.pixelSize: 14
        }

        Text {
            id: text8
            x: 147
            y: 447
            text: qsTr("Just me")
            font.pixelSize: 14
        }

        Rectangle {
            id: addPaymentBtn
            x: 100; y: 493; width: 200; height: 54
            color: "#000000"; radius: 12

            Text {
                anchors.centerIn: parent
                color: "#ffffff"
                text: qsTr("Add Payment")
                font.pixelSize: 16; font.bold: true
            }

            // Make the button clickable
            MouseArea {
                anchors.fill: parent
                cursorShape: Qt.PointingHandCursor
                onClicked: root.addPaymentAction()
            }
        }

    }


}
