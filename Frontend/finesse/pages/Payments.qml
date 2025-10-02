import QtQuick 2.15
import QtQuick.Controls 2.15

Page {
    property StackView nav
    id: root
    implicitWidth: 6 * 70
    implicitHeight: 13 * 70

    Column {
        anchors.centerIn: parent
        spacing: 16

        Label {
            text: "Payments Page"
            font.pixelSize: 22
        }

        Button {
            text: "Back"
            onClicked: nav.pop()
        }
    }
}
