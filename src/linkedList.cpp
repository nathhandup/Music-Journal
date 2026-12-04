#include <iostream>
#include <string.h>
#include "artist.hpp"
#include "linkedList.hpp"

LinkedList::LinkedList() : head(NULL), size(0) {}

LinkedList::~LinkedList() {
    while(head) {
        Node* temp = head;
        head = head->next;
        delete temp->data;
        delete temp;
    }
}

bool LinkedList::addData(Artist* value) {
    if(!value) {
        std::cerr << "Error with LinkedList::pushData(): Passed null\n";
        return 0;
    }
    // Case 1: empty list
    if (head == NULL) {
        head = new Node(value);
        head->size += 1;
        return 1;
    }

    // Case 2: new node should go before the head
    if (value->before(head->data)) {
        if(value->nameOf() == head->data->nameOf()) {
            std::cerr << "Error in LinkedList::pushData(): Name Already Exits\n";
            return 0;
        }
        Node* newNode = new Node(value);
        newNode->next = head;
        head = newNode;
        head->size += 1;
        return 1;
    }

    // Case 3: find proper place to insert in the middle or at end
    Node* current = head;
    while (current->next && !value->before(current->next->data)) {
        current = current->next;
    }
    if(value->nameOf() == current->data->nameOf()) {
        std::cerr << "Error in LinkedList::pushData(): Name Already Exits\n";
        return 0;
    }
    Node* newNode = new Node(value);
    newNode->next = current->next;
    current->next = newNode;
    head -> size += 1;
    return 1;
}

void LinkedList::printList() const {
    Node* current = head;
    if(!head || !head->data) {
        std::cout << "\n";
        std::cerr << "Error with LinkedList::printList(): List is null\n";
        std::cout << "\n";
        return;
    } 
    std::cout << "\n";
    std::cout << "|-----------------------------------|\n";
    while (current && current->data) {
        current->data->printArtist();
        current = current->next;
    }
    std::cout << "\n";
}

bool LinkedList::removeData(std::string value) {
    if (!head) {
        std::cerr << "Error with LinkedList::removeData(): Head is null\n";
        return -1;
    }
    Node* current = head;
    Node* prev = NULL;
    while(current) {
        if(value == current->data->nameOf()) {
            if(prev) {
                prev->next = current->next;
            } else {
                head = current->next;
            }
            delete current->data;
            delete current;
            head->size -= 1;
            return true;
        }
        prev = current;
        current = current->next;
    }
    std::cerr << "Error in LinkedList::removeData(): Cannot find passed value\n";
    return false;
}   

struct Artist* LinkedList::pullData (std::string value) {
    if(!head) {
        std::cerr << "Error in LinkedList::pullData(): Head Null\n";
    }
    Node* current = head;
    while(current) {
        if(current->data->nameOf() == value) {
            return current->data;
        }
        current = current->next;
    }
    std::cerr << "Error in LinkedList::pullData(): Could not find specified\n";
    return NULL;
}
