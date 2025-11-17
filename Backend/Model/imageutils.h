#pragma once

#include <QObject>
#include <QUrl>

class ImageUtils : public QObject
{
    Q_OBJECT
public:
    explicit ImageUtils(QObject *parent = nullptr) : QObject(parent) {}

    Q_INVOKABLE QString imageFileToDataUrl(const QUrl &fileUrl);
};
