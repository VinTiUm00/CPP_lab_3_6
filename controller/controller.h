#pragma once
#include <memory>
#include <string>
#include "documentInterface.h"
#include "modelsInterface.h"
#include "viewInterface.h"

class CoreInterface {
public:
    virtual ~CoreInterface() = default;
    virtual std::shared_ptr<DocumentInterface> createDocument() = 0;
    virtual std::shared_ptr<DocumentInterface> importDocument(const std::string& filename) = 0;
    virtual void exportDocument(const std::shared_ptr<DocumentInterface>& document, const std::string& filename) = 0;
    virtual void addModels(const std::shared_ptr<DocumentInterface>& document, const std::shared_ptr<ModelsInterface>& primitive) = 0;
    virtual void deleteModels(const std::shared_ptr<DocumentInterface>& document, int primitiveId) = 0;
};
