#pragma once

#include "iModels.h"

class Circle : public IModels {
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