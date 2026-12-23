#include "view.h"
#include <iostream>
#include <string>

void Output::printDocumentInfo(const DocumentInterface& doc) const {
    std::cout << "Document ID: " << doc.GetId() << std::endl;
    const auto& models = doc.getModels();
    std::cout << "Models count: " << models.size() << std::endl;
    for (const auto& m : models) {
        std::cout << "  ID: " << m->GetId() << ", Type: " << m->GetType() << std::endl;
    }
}

void Output::printModelsInfo(int id, const std::string& type) const {
    std::cout << "Model " << id << " of type " << type << " added." << std::endl;
}
