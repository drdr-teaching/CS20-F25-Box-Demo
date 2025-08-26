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

// Test weird situations
void testWeirdBox();

/**
 * Main program
 */

int main() {
    testBox();
    cout << endl;
    testWeirdBox();
    cout << endl;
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

void testWeirdBox() {
    cout << "==== Testing weird box scenarios" << endl;
    Box b;
    cout << "What's about to happen? (look at empty box)" << endl;
    try { // block for code that might throw an exception
        cout << b.look() << endl;
    } catch (...) { // if any of the above "threw an exception", this block runs
        cout << "hey, that box was empty (expection thrown, good)" << endl;
    }
}