#pragma once

#include <QString>

struct Track {
    QString filePath;
    QString title;
    QString artist;
    QString album;
    qint64 duration = 0;

};