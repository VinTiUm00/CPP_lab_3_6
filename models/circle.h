#pragma once
#include "modelsInterface.h"
#include <string>

class Circle : public ModelsInterface {
public:
    Circle(double radius);
    double getRadius() const;
    std::string GetType() const override;
    int GetId() const override;

private:
    double radius;
    static int nextId;
    int id;
    void draw() const override;
};