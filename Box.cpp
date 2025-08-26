#include "Box.hpp"
#include <string>

Box::Box() {
    // the box starts out empty
    has_item = false;
    // note: item will be uninitialized until something is put in the box
}

void Box::put(int item) {
    has_item = true;
    // a local variable variable has the same name as a member variable...
    // that's allowed:
    // - "item" refers to the local variable
    // - "this->item" is how we refer to the member variable
    this->item = item;
}

int Box::look() const {
    if (has_item) {
        return item;
    } else {
        throw std::string("Box::look error: box is empty");
    }
}

void Box::remove() {
    has_item = false;
}

bool Box::isEmpty() const {
    // if has_item is true, we want to say "false"
    // and inversely, if has_item is false, we want to say "true"
    return !has_item;
}