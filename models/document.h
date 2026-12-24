#pragma once

#include "iDocument.h"
#include "iModels.h"
#include <vector>
#include <memory>

class Document : public IDocument {
public:
    Document();
    int GetId() const override;
    void addModels(std::shared_ptr<IModels> model) override;
    void deleteModels(int modelId) override;
    const std::vector<std::shared_ptr<IModels>>& getModels() const override;

private:
    int id;
    static int nextId;
    std::vector<std::shared_ptr<IModels>> models;
};