/*******************************************************************
 * File Name   : music-journal
 * Description : c++ terminal music journal
 * Author      : nathhandup
 *******************************************************************/

/* Standard Includes */
#include <stdio.h>
#include <stdlib.h>
#include <iostream>
#include <fstream>
#include <string>

/* File dependencies */
#include "artist.hpp"
#include "linkedList.hpp"
#include "saveFeatures.hpp"
#include "terminalHelpers.hpp"
#include "dLinkedList.hpp"

int main(void) {
    /* Load list from .bin file */
    LinkedList* list = loadList();
    // Test shell. Abstract into a separate function to easily comment out.
    testShell(list);
    /* Save list to .bin file then remove from heap */
    saveList(list);
    delete list;
    return 0;
}