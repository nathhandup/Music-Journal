#include "artist.hpp"
#include <vector>
#include <string>
#include <iostream>

Artist::Artist() : name(""), description(""), album() {}

Artist::~Artist() {
    return;
}

void Artist::printArtist() {
    if(name == "") { 
        std::cerr << "Error in printArtist: Empty\n";
        return;
    }
    std::cout << name << "\n";
    if(album.size() == 0) {
        std::cout << "|-----------------------------------|\n";
        return;
    } 

    for(int i = 0; i < static_cast<int>(album.size()); i++) {
        std::cout << "- " << album[i] << "\n";
    }
    std::cout << "|-----------------------------------|\n";
}

bool Artist::addName(const std::string line) {
    int val = 0;
    if(name == "") {
        name = line;
        val = 1;
    } 
    return val;
}

bool Artist::addAlbum(const std::string line) {
    if(name == "") { 
        std::cerr << "Error in addAlbum: Artist name not declaredl\n";
        return -1;
    }
    int size = album.size();
    if(size == 0) {
        album.push_back(line);
        return 1;
    }
    // comparison needs to be reworked for album class
    for(int i = 0; i < size; i++) {
        if(line < album[i]) {
            album.insert(album.begin() + i, line);
            break;
            return 1;
        }
        if(i + 1 == size) {
            album.push_back(line);
        }
    }
    return 0;
}

bool Artist::equal(const std::string line) {
    if(name == "") { 
        std::cerr << "Error in equal: No name to compare\n";
        return -1;
    }
    if(line == name) {
        return 1;
    }
    return 0;
}

std::string Artist::nameOf(void) {
    return name;
}

std::vector<std::string> Artist::albums(void) {
    return album;
}

bool Artist::before(Artist* B) {
    if (name == "") return true;     // treat null as "before" anything
    if (B->nameOf() == "") return false;    // nothing comes before null
    return name < B->nameOf();
}