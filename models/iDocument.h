#pragma once

#include <memory>
#include <vector>
#include "iModels.h"

class IDocument {
public:
    virtual ~IDocument() = default;
    virtual int GetId() const = 0;
    virtual void addModels(std::shared_ptr<IModels> primitive) = 0;
    virtual void deleteModels(int id) = 0;
    virtual const std::vector<std::shared_ptr<IModels>>& getModels() const = 0;
};