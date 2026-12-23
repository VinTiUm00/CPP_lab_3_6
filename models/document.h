#pragma once
#include "documentInterface.h"
#include "modelsInterface.h"
#include <vector>
#include <memory>

class Document : public DocumentInterface {
public:
    Document();
    int GetId() const override;
    void addModels(std::shared_ptr<ModelsInterface> model) override;
    void deleteModels(int modelId) override;
    const std::vector<std::shared_ptr<ModelsInterface>>& getModels() const override;

private:
    int id;
    static int nextId;
    std::vector<std::shared_ptr<ModelsInterface>> models;
};