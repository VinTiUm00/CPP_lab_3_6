#pragma once

#include "iCore.h"
#include <unordered_map>

class Core : public ICore {
public:
    Core(std::shared_ptr<IView> output);
    ~Core() override = default;

    std::shared_ptr<IDocument> createDocument() override;
    std::shared_ptr<IDocument> importDocument(const std::string& filename) override;
    void exportDocument(const std::shared_ptr<IDocument>& document, const std::string& filename) override;
    void addModels(const std::shared_ptr<IDocument>& document, const std::shared_ptr<IModels>& primitive) override;
    void deleteModels(const std::shared_ptr<IDocument>& document, int primitiveId) override;

private:
    static int nextId;
    std::shared_ptr<IView> output;
    std::unordered_map<int, std::shared_ptr<IDocument>> documents;
};