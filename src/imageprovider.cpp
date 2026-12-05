// SPDX-FileCopyrightText: 2026 Elyas Aljabal <elyasaljabal@proton.me>
// SPDX-License-Identifier: LGPL-2.1-or-later

#include "imageprovider.h"
#include <QClipboard>
#include <QGuiApplication>
#include <QMimeData>
#include <QSize>

QPixmap ClipboardImage::requestPixmap(const QString &id, QSize *size, const QSize &requestedSize)
{
    QClipboard *clipboard = QGuiApplication::clipboard();
    QImage clipboardImage = clipboard->image();
    QSize imageSize = clipboardImage.size();
    if (size)
        *size = imageSize;
    clipboardImage = clipboardImage.scaled((requestedSize.width() > 0) ? requestedSize.width() : imageSize.width(),
                                           (requestedSize.height() > 0) ? requestedSize.height() : imageSize.height());

    if (clipboardImage.isNull()) {
        qWarning() << "Failed to get image from clipboard.";
        return QPixmap();
    }

    if (id == QLatin1String("pasted"))
        return QPixmap::fromImage(clipboardImage);
    else
        return QPixmap();
}