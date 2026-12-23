#include "square.h"
#include <iostream>

int Square::nextId = 1;

int Square::GetId() const {
    return id;
}

Square::Square(double sideLength) : sideLength(sideLength), id(nextId++) {}

double Square::getSideLength() const {
    return sideLength;
}

std::string Square::GetType() const {
    return "Square";
}

void Square::draw() const {
    // Dummy draw implementation
    std::cout << "Drawing Square with side " << sideLength << std::endl;
}
