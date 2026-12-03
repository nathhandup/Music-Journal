#ifndef DLINKEDLIST_HPP
#define DLINKEDLIST_HPP
#include "artistInfo.hpp"

/* Node structure for linked list of ArtistInfo structures */
struct DNode {
    // artist name and vector of albums
    ArtistInfo* data;
    // next node
    DNode* next;
    // prev node
    DNode* prev;
    // constructor
    DNode(ArtistInfo* val) : data(val), next(NULL) {}
};

class DLinkedList {
public:
    // Head node with all other nodes stored within
    DNode* head;
    // Size of DLinkedList
    int size = 0;
    // Constructor
    DLinkedList();
    // Deconstructor
    ~DLinkedList();
    // Pushes value to linked list and preserves ordering
    bool addData(ArtistInfo* value);
    // Removes value and returns true if successful,
    bool removeData(std::string value);
    // Prints entire linked list
    void printList() const;
    // Pulls data that matches value, returns null if not found
    struct ArtistInfo* pullData(std::string value);
};

#endif