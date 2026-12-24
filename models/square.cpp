#include "square.h"

int Square::nextId = 1;

int Square::GetId() const {
    return id;
}

Square::Square(double sideLength) : sideLength(sideLength), id(nextId++) {}

double Square::getSideLength() const {
    return sideLength;
}

std::string Square::GetType() const {
    return std::string("Square");
}

void Square::draw() const {
    // std::cout << "Drawing Square with side " << sideLength << std::endl;
}
