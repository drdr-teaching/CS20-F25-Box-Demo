#include <iostream>
#include "Box.hpp"
using namespace std;

/**
 * Function prototypes
 */

// A helper method that prints whether a box is empty,
// and if not, its contents.
template <typename T>
void printBox(const Box<T> &box);

// Test basic box operations
void testBox();

// Test weird situations
void testWeirdBox();

// test string box
void testStringBox();

/**
 * Main program
 */

int main() {
    testBox();
    cout << endl;
    testWeirdBox();
    cout << endl;
    testStringBox();
    cout << endl;
    return 0;
}

/**
 * Other function definitions
 */

template <typename T>
void printBox(const Box<T> &box) {
    if (box.isEmpty()) {
        cout << "Empty Box" << endl;
    } else {
        cout << "Box has " << box.look() << " in it" << endl;
    }
}

void testBox() {
    cout << "==== Testing basic box operations" << endl;
    Box<int> myBox;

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
    Box<float> b;
    cout << "What's about to happen? (look at empty box)" << endl;
    try { // block for code that might throw an exception
        cout << b.look() << endl;
        cout << "if this line of code runs, the test has failed" << endl;
    } catch (...) { // if any of the above "threw an exception", this block runs
        cout << "hey, that box was empty (expection thrown, good)" << endl;
    }
}

void testStringBox() {
    cout << "==== Testing box of strings" << endl;
    Box<string> sb;
    cout << "== put(hello world), expecting to see hello-world message" << endl;
    sb.put("Hello World");
    printBox(sb);
}