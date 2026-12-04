#ifndef ARTIST_HPP
#define ARTIST_HPP

#include <string>
#include <vector>

/* Artist class posesses artist name & vector of strings 
   representing albums listened to from said artist */
class Artist {
public:
    // Name of artist
    std::string name;
    // Description
    std::string description;
    // change to album class
    std::vector<std::string> album;
    Artist();
    ~Artist();
    // print function
    void printArtist();
    // does Artist have this name?
    bool equal(const std::string line);
    // determines if Artist A (given artist) belongs before artist B
    // alphabetically. returns true or false
    bool before(struct Artist* B);
    // sets description for artist. Returns 0 if modification was identical to current, and 1 if
    // the description was modified.
    bool addDescription(std::string line);
    // returns name of Artist
    std::string nameOf(void);
    // Adds line as a name of ArtistInfo struct
    bool addName(const std::string line);
    // returns albums of Artist
    std::vector<std::string> albums();
    // adds line as album name to ArtistInfo struct
    bool addAlbum(const std::string line);
};


#endif