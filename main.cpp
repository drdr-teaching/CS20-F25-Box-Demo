#include <iostream>
#include "Box.hpp"
using namespace std;

/**
 * Function prototypes
 */

// A helper method that prints whether a box is empty,
// and if not, its contents.
void printBox(const Box &box);

// Test basic box operations
void testBox();

/**
 * Main program
 */

int main() {
    testBox();
    return 0;
}

/**
 * Other function definitions
 */

void printBox(const Box &box) {
    if (box.isEmpty()) {
        cout << "Empty Box" << endl;
    } else {
        cout << "Box has " << box.look() << " in it" << endl;
    }
}

void testBox() {
    cout << "==== Testing basic box operations" << endl;
    Box myBox;

    cout << "== put(10), Expecting to see a 10:" << endl;
    myBox.put(10);
    printBox(myBox);

    cout << "== remove(), Expecting to see an empty box:" << endl;
    myBox.remove();
    printBox(myBox);

    cout << "== put(5), Expecting to see a 5:" << endl;
    myBox.put(5);
    printBox(myBox);
}