#include "imageutils.h"
#include <QFile>
#include <QFileInfo>

QString ImageUtils::imageFileToDataUrl(const QUrl &fileUrl)
{
    QString path = fileUrl.toLocalFile();
    if (path.isEmpty())
        return QString();

    QFileInfo info(path);
    QString ext = info.suffix().toLower();

    // Detect proper MIME type
    QString mime = "image/png";
    if (ext == "jpg" || ext == "jpeg")
        mime = "image/jpeg";
    else if (ext == "bmp")
        mime = "image/bmp";

    QFile file(path);
    if (!file.open(QIODevice::ReadOnly))
        return QString();

    QByteArray bytes = file.readAll();
    QByteArray b64 = bytes.toBase64();

    return QString("data:%1;base64,%2")
        .arg(mime)
        .arg(QString::fromLatin1(b64));
}
