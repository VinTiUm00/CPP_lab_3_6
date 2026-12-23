#include "document.h"
#include <algorithm>

int Document::nextId = 1;

Document::Document() : id(nextId++) {}

int Document::GetId() const {
    return id;
}

void Document::addModels(std::shared_ptr<ModelsInterface> model) {
    models.push_back(model);
}

void Document::deleteModels(int modelId) {
    models.erase(std::remove_if(models.begin(), models.end(), [modelId](const std::shared_ptr<ModelsInterface>& m){return m->GetId() == modelId;}), models.end());
}

const std::vector<std::shared_ptr<ModelsInterface>>& Document::getModels() const {
    return models;
}
