#include "view.h"
#include "documentInterface.h"
#include <iostream>

void Output::printDocumentInfo(const DocumentInterface& document) const {
    std::cout << "--- Document ID: " << document.GetId() << " ---" << std::endl;
    const auto& primitives = document.getModels();
    std::cout << "Number of primitives: " << primitives.size() << std::endl;
    for (const auto& primitive : primitives) {
        primitive->draw();
    }
}

void Output::printModelsInfo(int primitiveId, const std::string& type) const {
    std::cout << "Models " << type << " (ID: " << primitiveId << ") added" << std::endl;
}
