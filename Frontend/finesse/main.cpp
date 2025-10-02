#include <QGuiApplication>
#include <QQmlApplicationEngine>
using namespace Qt::StringLiterals;

int main(int argc, char *argv[]) {
    QGuiApplication app(argc, argv);
    QQmlApplicationEngine engine;

    engine.loadFromModule(u"finesse"_s, u"Main"_s);
    if (engine.rootObjects().isEmpty()) return -1;
    return app.exec();
}
