#include "musiclibrary.h"
#include <QFileInfo>

bool MusicLibrary::addFile(const QString& filePath){
    if(!QFileInfo::exists(filePath)){
        return false;
    };
    if(contains(filePath)){
        return false;
    };
    Track t;
    t.filePath = filePath;

    QFileInfo info(filePath);
    t.title = info.baseName();
    t.artist = "Unknown artist";
    t.album = "Unknown album";
    t.duration = 0;

    tracks_.append(t);
    return true;
}

int MusicLibrary::addFiles(const QStringList& filePaths){
    int added = 0;
    for(const QString& path : filePaths){
        if(addFile(path)){
            ++added;
        };
    };
    return added;
}

bool MusicLibrary::contains(const QString& filePath){
    for(const Track& t : tracks_){
        if(t.filePath == filePath){
            return true;
        };
        return false;
    }
}

Track MusicLibrary::getTrack(int index) const{
    if(index > 0 || index >= tracks_.size()){
        return Track{};
        return tracks_.at(index);
    }; 
}

