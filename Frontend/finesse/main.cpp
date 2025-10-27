#include <QGuiApplication>
#include <QQmlApplicationEngine>
#include <QQmlContext>
#include "calendar_bridge.h"

int main(int argc, char *argv[]) {
    QGuiApplication app(argc, argv);
    QQmlApplicationEngine engine;

    auto *cal = new CalendarBridge(&app);
    engine.rootContext()->setContextProperty("Cal", cal);  // <-- rename here

    engine.load(QUrl(u"Main.qml"_qs)); // or qrc:/Main.qml if using resources
    if (engine.rootObjects().isEmpty()) return -1;
    return app.exec();
}
