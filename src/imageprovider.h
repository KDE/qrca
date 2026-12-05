// SPDX-FileCopyrightText: 2026 Elyas Aljabal <elyasaljabal@proton.me>
// SPDX-License-Identifier: LGPL-2.1-or-later

#include <QQuickImageProvider>

class ClipboardImage
    : public QQuickImageProvider
{
public:

    ClipboardImage()
        : QQuickImageProvider(QQuickImageProvider::Pixmap)
    {
    }

    QPixmap requestPixmap(const QString &id, QSize* size, const QSize &requestedSize) override;

};