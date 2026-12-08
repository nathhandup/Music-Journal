#ifndef ARTIST_HPP
#define ARTIST_HPP

#include <string>
#include <vector>
#include "albums.hpp"

/* Artist class posesses artist name & vector of strings 
   representing albums listened to from said artist */
class Artist {
private:
    // Name of artist
    std::string name;
    // Description
    std::string description;
    // change to album class
    Albums albums;
    // score
    int score;
public:
    // constructor
    Artist();
    // deconstructor
    ~Artist();
    // Adds line as a name of Artist struct
    bool addName(const std::string line);
    // the description was modified.
    bool addDescription(std::string line);
    // sets description for artist. Returns 0 if modification was identical to current, and 1 if
    // returns name of Artist
    std::string getName(void);
    // does Artist have this name?
    bool equal(const std::string line);
    // determines if Artist A (given artist) belongs before artist B
    // alphabetically. returns true or false
    bool before(const Artist& B);
    // returns Albums class of Artist
    Albums getAlbums();
    // adds line as album name to ArtistInfo struct
    bool addAlbum(const std::string line);
    // remove album
    bool removeAlbum(const std::string line);
};


#endif