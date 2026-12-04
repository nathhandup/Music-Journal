#ifndef LINKEDLIST_HPP
#define LINKEDLIST_HPP
#include "artist.hpp"

/* Node structure for linked list of ArtistInfo structures */
struct Node {
    // MOVE THIS TO THE LINKED LIST CLASS DUMMY
    int size = 0;
    // artist name and vector of albums
    Artist* data;
    // next node
    Node* next;
    // constructor
    Node(Artist* val) : size(1), data(val), next(NULL) {};
};

class LinkedList {
public:
    // Head node with all other nodes stored within
    Node* head;
    // size of linked list
    int size;
    // Constructor
    LinkedList();
    // Deconstructor
    ~LinkedList();
    // Pushes value to linked list and preserves ordering
    bool addData(Artist* value);
    // Prints entire linked list
    void printList() const;
    // Removes value and returns true if successful, false otherwise
    bool removeData(std::string value);
    // Pulls data that matches value, returns null if not found
    struct Artist* pullData(std::string value);
};

#endif