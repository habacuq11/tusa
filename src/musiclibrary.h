#pragma once

#include <QList>
#include <QString>
#include <QStringList>
#include "track.h"

class MusicLibrary{
    public:
        MusicLibrary() = default;

        bool addFile(const QString& filePath);
        int addFiles(const QStringList& filePaths);
        bool contains(const QString& filePath);
        Track  getTrack(int index) const;
        int count() const;
        bool isEmpty() const;
        QStringList allPaths() const;
        void clear();
        void removeAt(int index);
        const QList<Track>& tracks() const {return tracks_;}

    private:
        QList<Track> tracks_;
};