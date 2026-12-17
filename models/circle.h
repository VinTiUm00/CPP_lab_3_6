#pragma once
#include "modelsInterface.h"
#include <string>

class Circle : public ModelsInterface {
public:
	Circle(double radius);
	~Circle() override = default;

	int GetId() const override;
	std::string GetType() const override;
	void draw() const override;

private:
	static int nextId;
	int id;
	double radius;
};
