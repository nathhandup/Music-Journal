#ifndef DLINKEDLIST_HPP
#define DLINKEDLIST_HPP
#include "artist.hpp"

/* Node structure for linked list of ArtistInfo structures */
struct DNode {
    // artist name and vector of albums
    Artist* data;
    // next node
    DNode* next;
    // prev node
    DNode* prev;
    // constructor
    DNode() : data(nullptr), next(nullptr), prev(nullptr) {}
    DNode(Artist* val) : data(val), next(nullptr), prev(nullptr) {}
};

class DLinkedList {
private: 
    // Head node with all other nodes stored within
    DNode* head;
    // Size of DLinkedList
    int size;
public:
    // Constructor
    DLinkedList();
    // Deconstructor
    ~DLinkedList();
    // Pushes value to linked list and preserves ordering
    bool addData(Artist* value);
    // Removes value and returns true if successful,
    bool removeData(std::string value);
    // Prints entire linked list
    void printList() const;
    // Pulls data that matches value, returns null if not found
    struct Artist* pullData(std::string value);
};

#endif