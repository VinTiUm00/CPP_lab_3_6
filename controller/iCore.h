#pragma once

#include <memory>
#include <string>
#include "iDocument.h"
#include "iModels.h"
#include "iView.h"

class ICore {
public:
    virtual ~ICore() = default;
    virtual std::shared_ptr<IDocument> createDocument() = 0;
    virtual std::shared_ptr<IDocument> importDocument(const std::string& filename) = 0;
    virtual void exportDocument(const std::shared_ptr<IDocument>& document, const std::string& filename) = 0;
    virtual void addModels(const std::shared_ptr<IDocument>& document, const std::shared_ptr<IModels>& primitive) = 0;
    virtual void deleteModels(const std::shared_ptr<IDocument>& document, int primitiveId) = 0;
};