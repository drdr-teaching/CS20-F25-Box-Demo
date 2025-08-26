#pragma once

/**
 * A Box is either empty,
 * or it has a singular value in it.
 * (A Box is only big enough to hold one thing.)
 */
class Box {
private:
    int item;
    bool has_item;
public:
    // constructor (makes an empty box)
    Box();

    // put something into the box
    void put(int item);

    // see what's currently in the box
    int look() const;

    // remove what's currently in the box
    void remove();

    // check if the box is empty
    bool isEmpty() const;
};