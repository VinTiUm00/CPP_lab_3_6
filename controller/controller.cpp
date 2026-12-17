#include "core.h"
#include "document.h"

#include <iostream>
#include <fstream>

int Core::nextId = 1;

Core::Core(std::shared_ptr<OutputInterface> output) : output(output) {}

std::shared_ptr<DocumentInterface> Core::createDocument() {
    auto doc = std::make_shared<Document>();
    documents[doc->GetId()] = doc;
    std::cout << "Document created with ID: " << doc->GetId() << std::endl;
    return doc;
}

std::shared_ptr<DocumentInterface> Core::importDocument(const std::string& filename) {
    std::cout << "Importing document from file: " << filename << std::endl;
    auto doc = std::make_shared<Document>();
    documents[doc->GetId()] = doc;
    return doc;
}

void Core::exportDocument(const std::shared_ptr<DocumentInterface>& document, const std::string& filename) {
    std::cout << "Exporting document " << document->GetId() << " to file: " << filename << std::endl;
}

void Core::addModels(const std::shared_ptr<DocumentInterface>& document, const std::shared_ptr<ModelsInterface>& primitive) {
    if (document) {
        document->addModels(primitive);
        output->printModelsInfo(primitive->GetId(), primitive->GetType());
        std::cout << "Models added to document " << document->GetId() << std::endl;
    }
}

void Core::deleteModels(const std::shared_ptr<DocumentInterface>& document, int primitiveId) {
    if (document) {
        document->deleteModels(primitiveId);
        std::cout << "Models " << primitiveId << " removed from document " << document->GetId() << std::endl;
    }
}
