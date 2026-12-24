#include "core.h"
#include "document.h"

int Core::nextId = 1;

Core::Core(std::shared_ptr<IView> output) : output(output) {}

std::shared_ptr<IDocument> Core::createDocument() {
    auto doc = std::make_shared<Document>();
    documents[doc->GetId()] = doc;
    
    return doc;
}

std::shared_ptr<IDocument> Core::importDocument(const std::string& filename) {
    auto doc = std::make_shared<Document>();
    documents[doc->GetId()] = doc;

    return doc;
}

void Core::exportDocument(const std::shared_ptr<IDocument>& document, const std::string& filename) {
    // std::cout << "Exporting canvas " << document->GetId() << " to file: " << filename << std::endl;
}

void Core::addModels(const std::shared_ptr<IDocument>& document, const std::shared_ptr<IModels>& primitive) {
    if (document) {
        document->addModels(primitive);
        output->printModelsInfo(primitive->GetId(), primitive->GetType());
    }
}

void Core::deleteModels(const std::shared_ptr<IDocument>& document, int primitiveId) {
    if (document) {
        document->deleteModels(primitiveId);
    }
}
