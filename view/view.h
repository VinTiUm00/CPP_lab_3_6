#pragma once
#include "viewInterface.h"
#include "documentInterface.h"
#include "modelsInterface.h"

class Output : public OutputInterface {
public:
    void printDocumentInfo(const DocumentInterface& doc) const override;
    void printModelsInfo(int id, const std::string& type) const override;
};