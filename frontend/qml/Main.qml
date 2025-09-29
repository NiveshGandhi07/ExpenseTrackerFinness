import QtQuick 2.15
import QtQuick.Controls 2.15

ApplicationWindow {
    visible: true
    width: 360
    height: 260
    title: "Counter App"

    property int count: 0

    Column {
        anchors.centerIn: parent
        spacing: 16

        Text {
            text: "Count: " + count
            font.pixelSize: 24
        }

        // Big rounded button (≈ 2rem padding, 10rem corner radius)
        Button {
            id: bigBtn  //div id
            text: "Click Me"   
            padding: 32               // ~2rem (1rem ≈ 16px)
            font.pixelSize: 24

            // Give it *at least* some size so it never collapses
            implicitWidth: Math.max(200, contentItem.implicitWidth + leftPadding + rightPadding)
            implicitHeight: Math.max(72, contentItem.implicitHeight + topPadding + bottomPadding)

            contentItem: Text {
                text: bigBtn.text
                color: "#FFFFFF"
                font.pixelSize: bigBtn.font.pixelSize
                horizontalAlignment: Text.AlignHCenter
                verticalAlignment: Text.AlignVCenter
                // Let the text report proper implicit size
                // No anchors needed; Control sizes contentItem automatically
            }

            background: Rectangle {
                color: "#00022b"
                radius: 160            // ~10rem
            }

            onClicked: count++
        }
    }
}
