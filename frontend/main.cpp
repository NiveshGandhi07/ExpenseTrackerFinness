#include <QGuiApplication>
#include <QQmlApplicationEngine>
#include <QtCore/QStringLiteral>

int main(int argc, char *argv[]) {
    QGuiApplication app(argc, argv);
    QQmlApplicationEngine engine;

    // Matches the URI and file name given in qt_add_qml_module
    engine.loadFromModule(u"CounterApp"_qs, u"Main"_qs);

    if (engine.rootObjects().isEmpty())
        return -1;

    return app.exec();
}
