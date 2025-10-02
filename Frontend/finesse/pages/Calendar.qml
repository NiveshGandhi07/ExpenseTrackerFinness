import QtQuick 2.15
import QtQuick.Controls 2.15
import QtQuick.Layouts 1.15

Page {
    property var nav   // receive StackView
    id: root
    implicitWidth: 6 * 70
    implicitHeight: 13 * 70

    background: Rectangle { color: "#0a0b2e" }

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
            color: "white"
        }

        Button {
            text: "Show Alert"
            onClicked: alertDialog.open()
        }
    }
}
