#pragma once

#include <string>

class IDocument;

class IView {
public:
    virtual ~IView() = default;
    virtual void printDocumentInfo(const IDocument& document) const = 0;
    virtual void printModelsInfo(int primitiveId, const std::string& type) const = 0;
};