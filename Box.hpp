#pragma once

/**
 * A Box is either empty,
 * or it has a singular value in it.
 * (A Box is only big enough to hold one thing.)
 * 
 * When we make this a template class, we changed int -> T
 * so we can say Box<int> or Box<string>
 */
template <typename T>
class Box {
private:
    T item;
    bool has_item;
public:
    // constructor (makes an empty box)
    Box();

    // put something into the box
    void put(T item);

    // see what's currently in the box
    T look() const;

    // remove what's currently in the box
    void remove();

    // check if the box is empty
    bool isEmpty() const;
};

template <typename T>
Box<T>::Box() {
    // the box starts out empty
    has_item = false;
    // note: item will be uninitialized until something is put in the box
}

template <typename T>
void Box<T>::put(T item) {
    has_item = true;
    // a local variable variable has the same name as a member variable...
    // that's allowed:
    // - "item" refers to the local variable
    // - "this->item" is how we refer to the member variable
    this->item = item;
}

template <typename T>
T Box<T>::look() const {
    if (has_item) {
        return item;
    } else {
        throw std::string("Box::look error: box is empty");
    }
}

template <typename T>
void Box<T>::remove() {
    has_item = false;
}

template <typename T>
bool Box<T>::isEmpty() const {
    // if has_item is true, we want to say "false"
    // and inversely, if has_item is false, we want to say "true"
    return !has_item;
}