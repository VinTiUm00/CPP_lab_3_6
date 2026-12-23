#pragma once
#include "modelsInterface.h"
#include <string>

class Square : public ModelsInterface {
public:
    Square(double sideLength);
    double getSideLength() const;
    std::string GetType() const override;
    int GetId() const override;

private:
    double sideLength;
    static int nextId;
    int id;
    void draw() const override;
};