#include "document.h"
#include "modelsInterface.h"

int Document::nextId = 1;
Document::Document() : id(nextId++) {}
int Document::GetId() const { return id; }
void Document::addModels(std::shared_ptr<ModelsInterface> primitive) {
    primitives.push_back(primitive);
}
void Document::deleteModels(int id) {
    primitives.erase(std::remove_if(primitives.begin(), primitives.end(),
        [id](const std::shared_ptr<ModelsInterface>& primitive) {
            return primitive->GetId() == id;
        }), primitives.end());
}
const std::vector<std::shared_ptr<ModelsInterface>>& Document::getModels() const {
    return primitives;
}
