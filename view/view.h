#pragma once
#include "viewInterface.h"

class Output : public OutputInterface {
public:
    void printDocumentInfo(const DocumentInterface& document) const override;
    void printModelsInfo(int primitiveId, const std::string& type) const override;
};
