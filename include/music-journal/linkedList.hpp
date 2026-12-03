#ifndef LINKEDLIST_HPP
#define LINKEDLIST_HPP
#include "artistInfo.hpp"

/* Node structure for linked list of ArtistInfo structures */
/* Make doubly linked !!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!! */
struct Node {
    // artist name and vector of albums
    ArtistInfo* data;
    // next note
    Node* next;
    // constructor
    Node(ArtistInfo* val) : data(val), next(NULL) {}
};

class LinkedList {
public:
    // Head node with all other nodes stored within
    Node* head;
    // Constructor
    LinkedList();
    // Deconstructor
    ~LinkedList();
    // Pushes value to linked list and preserves ordering
    // rename to add data? push and remove dont sound very intuitive when mixed together.
    bool pushData(ArtistInfo* value);
    // Prints entire linked list
    void printList() const;
    // Removes value and returns true if successful,
    // Why are we removing by std::string? each node should be associated with a key
    // Maybe not a key. if we do that then we still have the problem of having to treverse until that key
    // Creating a hash map of alphabet size containing pointers to where the beginning of each alpha letter
    // begins could be good, but still has O(n) complexity. 
    // Why even have a linked list structure at that point? 
    // To-do: hash map implementation with doubly linked list node structure at each hash point. 
    // or does nothing and returns false
    bool removeData(std::string value);
    // Pulls data that matches value, returns null if not found
    // maybe rename? consider
    struct ArtistInfo* pullData(std::string value);
};

#endif