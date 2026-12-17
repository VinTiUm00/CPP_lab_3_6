#pragma once
#include <string>

class DocumentInterface;

class OutputInterface {
public:
    virtual ~OutputInterface() = default;
    virtual void printDocumentInfo(const DocumentInterface& document) const = 0;
    virtual void printModelsInfo(int primitiveId, const std::string& type) const = 0;
};
