#ifndef ALBUMS_HPP
#define ALBUMS_HPP

#include <string>
#include <vector>

struct album {
    // name of album
    std::string name;
    // description of album
    std::string description;
    // score of album?
    int score;
    // to do - add implementation for songs class
    
};

class Albums {
private:
    // list of albums
    std::vector<album> albums;


public:
};