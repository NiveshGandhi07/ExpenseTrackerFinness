#include <QGuiApplication>
#include <QQmlApplicationEngine>
#include <QQmlEngine>
#include "paymentsmanager.h"

int main(int argc, char *argv[]) {
    QGuiApplication app(argc, argv);
    QQmlApplicationEngine engine;

    static PaymentsManager payments;
    qmlRegisterSingletonInstance<PaymentsManager>("App", 1, 0, "Payments", &payments);

    engine.load(QUrl::fromLocalFile(QStringLiteral("Main.qml")));
    if (engine.rootObjects().isEmpty()) return -1;
    return app.exec();
}
