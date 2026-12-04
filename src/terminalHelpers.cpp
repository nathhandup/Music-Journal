#include "terminalHelpers.hpp"
#include "linkedList.hpp"
#include "artist.hpp"

#include <stdio.h>
#include <stdlib.h>
#include <iostream>
#include <fstream>
#include <string>

void testShell(LinkedList* list) {
    while(1) {
        std::cout << "Use one of the following commands:  ";
        std::cout << "Add Artist (AA), ";
        std::cout << "Add Album to Artist (AAA), ";
        std::cout << "Remove Artist (RA), ";
        std::cout << "Print (P), ";
        std::cout << "Quit (Q)\n";
        std::cout << "\n";
        std::string intake;
        std::getline(std::cin, intake);
        
        if(intake == "AA") {
            _add_new_artist(list);
        } else if(intake == "AAA") {
            _add_albums_to_artist(list);
        } else if(intake == "RA") {
            _remove_artist(list);
        } else if(intake == "P") {
            list->printList();
        } else if(intake == "Q") {  
            break;
        }
    }
}

// These are test shell helper functions. No need to optimize anything here.
bool _add_new_artist(LinkedList* list) {
    struct Artist* temp = new Artist;
    std::cout << "\n";
    std::cout << "Provide the artist's name: \n";
    std::cout << "\n";
    /* Grab name */
    std::string name;
    std::getline(std::cin, name);
    temp->addName(name);
    /* Grab albums */
    std::vector<std::string> albums;
    std::cout << "\n";
    std::cout << "Provide each album you have listened to.\n";
    std::cout << "Separate each with a new line, when you are done adding enter a blank line.\n";
    std::cout << "\n";
    while(1) {
        std::getline(std::cin, name);
        if (name.length() == 0) {
            break;
        }
        temp->addAlbum(name);
    }
    // Creates ArtistInfo object and adds it to linkedlist
    if  (!list->addData(temp)) {
        return false;
    }
    std::cout << "Done. Returning to menu.\n";
    std::cout << "\n";
    return true;
}   

bool _add_albums_to_artist(LinkedList* list) {
    std::cout << "\n";
    std::cout << "Provide the artist's name:\n";
    /* Grab name */
    std::string name;
    std::getline(std::cin, name);
    /* Pull data from list */
    struct Artist* temp = list->pullData(name);
    /* Error check */
    if(!temp) {
        return false;
    }
    std::cout << "Provide each album.\n";
    std::cout << "Separate each with a new line, when you are done adding enter a blank line.\n";
    /* Grab names */
    while(1) {
        std::getline(std::cin, name);
        if (name.length() == 0) {
            break;
        }
        temp->addAlbum(name);
    }
    std::cout << "Done. Returning to menu.\n";
    std::cout << "\n";
    return true;      
}

bool _remove_artist(LinkedList* list) {
    std::cout << "\n";
    std::cout << "Provide the artist's name:\n";
    /* Grab data */
    std::string name;
    std::getline(std::cin, name);
    /* Remove data & error check within function */
    if (!list->removeData(name)) {
        return false;
    }
    std::cout << "Successfully removed !\n";
    std::cout << "\n";
    return true;
}
