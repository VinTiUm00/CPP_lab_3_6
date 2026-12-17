#pragma once
#include "documentInterface.h"
#include <vector>
#include <memory>
#include <algorithm>

class Document : public DocumentInterface {
public:
    Document();
    ~Document() override = default;
    int GetId() const override;
    void addModels(std::shared_ptr<ModelsInterface> primitive) override;
    void deleteModels(int id) override;
    const std::vector<std::shared_ptr<ModelsInterface>>& getModels() const override;

private:
    static int nextId;
    int id;
    std::vector<std::shared_ptr<ModelsInterface>> primitives;
};
