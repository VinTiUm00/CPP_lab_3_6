#pragma once
#include "modelsInterface.h"
#include <string>

class Square : public ModelsInterface {
public:
	Square(double sideLength);
	~Square() override = default;

	int GetId() const override;
	std::string GetType() const override;
	void draw() const override;

private:
	static int nextId;
	int id;
	double sideLength;
};
