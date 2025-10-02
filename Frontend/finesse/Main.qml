import QtQuick 2.15
import QtQuick.Controls 2.15
import QtQuick.Window 2.15
import Finesse 1.0


ApplicationWindow {
    visible: true
    width: 6*70
    height: 13*70
    title: "Finesse"

    StackView {
        id: stack
        anchors.fill: parent
        initialItem: LandingPage { nav: stack }
    }
}
