#pragma once
#include <string>
#include <memory>
#include <vector>
#include "modelsInterface.h"

class DocumentInterface {
public:
    virtual ~DocumentInterface() = default;
    virtual int GetId() const = 0;
    virtual void addModels(std::shared_ptr<ModelsInterface> primitive) = 0;
    virtual void deleteModels(int id) = 0;
    virtual const std::vector<std::shared_ptr<ModelsInterface>>& getModels() const = 0;
};
