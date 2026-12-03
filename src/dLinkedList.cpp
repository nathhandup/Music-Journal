#include <iostream>
#include <string.h>
#include "artistInfo.hpp"
#include "DLinkedList.hpp"

DLinkedList::DLinkedList() {
    head = NULL;
}

DLinkedList::~DLinkedList() {
    while(head) {
        DNode* temp = head;
        head = head->next;
        delete temp->data;
        delete temp;
    }
}

bool DLinkedList::addData(ArtistInfo* value) {
    if(!value) {
        std::cerr << "Error with DLinkedList::addData(): Passed null\n";
        return 0;
    }
    // Case 1: empty list
    if (head == NULL) {
        head = new DNode(value);
        size += 1;
        head->next = NULL;
        head->prev = NULL;
        return 1;
    }

    // Case 2: new node should go before the head
    if (before(value, head->data)) {
        if(value->name == head->data->name) {
            std::cerr << "Error in LinkedList::pushData(): Name Already Exits\n";
            return 0;
        }
        DNode* newNode = new DNode(value);
        newNode->next = head;
        newNode->prev = head->prev;
        head->prev = newNode;
        head = newNode;
        size += 1;
        return 1;
    }

    // Case 3: find proper place to insert in the middle or at end
    DNode* current = head;
    // Iterate down the linked list until value no longer belongs before
    // the next node. once we've hit the node that it doesnt belong before,
    // we insert after this node. 
    while (current->next && !before(value, current->next->data)) {
        current = current->next;
    }
    if(value->name == current->data->name) {
        std::cerr << "Error in LinkedList::pushData(): Name Already Exits\n";
        return 0;
    }
    DNode* newNode = new DNode(value);
    newNode->next = current->next;
    newNode->prev = current;
    current->next = newNode;
    size += 1;
    return 1;
}

void DLinkedList::printList() const {
    if(0 == size || !head) {
        std::cout << "\n";
        std::cerr << "Error with LinkedList::printList(): List is null/empty\n";
        std::cout << "\n";
        return;
    } 
    DNode* current = head;
    std::cout << "\n";
    std::cout << "|-----------------------------------|\n";
    while (current && current->data) {
        printArtistInfo(current->data);
        current = current->next;
    }
    std::cout << "\n";
}

bool DLinkedList::removeData(std::string value) {
    if (0 == size || !head) {
        std::cerr << "Error with LinkedList::removeData(): List is null/empty\n";
        return -1;
    }
    DNode* current = head;
    while(current) {
        if(value == current->data->name) {
            if(current->prev) {
                current->prev->next = current->next;
            } 
            if(current->next) {
                current->next->prev = current->prev;
            }
            delete current->data;
            delete current;
            size -= 1;
            return true;
        }
    }
    std::cerr << "Error in LinkedList::removeData(): Cannot find passed value\n";
    return false;
}   

struct ArtistInfo* DLinkedList::pullData (std::string value) {
    if(!head) {
        std::cerr << "Error in LinkedList::pullData(): Head Null\n";
    }
    DNode* current = head;
    while(current) {
        if(current->data->name == value) {
            return current->data;
        }
        current = current->next;
    }
    std::cerr << "Error in LinkedList::pullData(): Could not find specified\n";
    return NULL;
}
