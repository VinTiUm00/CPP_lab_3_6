#include "circle.h"
#include <iostream>

int Circle::nextId = 1;

int Circle::GetId() const {
    return id;
}

Circle::Circle(double radius) : radius(radius), id(nextId++) {}

double Circle::getRadius() const {
    return radius;
}

std::string Circle::GetType() const {
    return "Circle";
}

void Circle::draw() const {
    // Dummy draw implementation
    std::cout << "Drawing Circle with radius " << radius << std::endl;
}
