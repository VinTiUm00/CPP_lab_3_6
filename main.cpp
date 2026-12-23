#include <iostream>
#include <memory>
#include "controller/controller.h"
#include "controller/core.h"
#include "view/view.h"
#include "models/circle.h"
#include "models/square.h"

std::shared_ptr<DocumentInterface> createDoc(const std::shared_ptr<CoreInterface>& core) {
    std::cout << "\n>>> Initializing new canvas..." << std::endl;
    return core->createDocument();
}

std::shared_ptr<DocumentInterface> importDoc(const std::shared_ptr<CoreInterface>& core, const std::string& filename) {
    std::cout << "\n>>> Importing file: " << filename << std::endl;
    return core->importDocument(filename);
}

void exportDoc(const std::shared_ptr<CoreInterface>& core,
        const std::shared_ptr<DocumentInterface>& doc,
        const std::string& filename) {
    std::cout << "\n>>> Exporting to: " << filename << std::endl;
    core->exportDocument(doc, filename);
}

void addCirc(const std::shared_ptr<CoreInterface>& core,
        const std::shared_ptr<DocumentInterface>& doc,
        double radius) {
    std::cout << "\n>>> Adding Oval radius " << radius << std::endl;
    auto circ = std::make_shared<Circle>(radius);
    core->addModels(doc, circ);
}

void addRect(const std::shared_ptr<CoreInterface>& core,
        const std::shared_ptr<DocumentInterface>& doc,
        double sideLength) {
    std::cout << "\n>>> Adding Rectangle side " << sideLength << std::endl;
    auto rect = std::make_shared<Square>(sideLength);
    core->addModels(doc, rect);
}

void deleteModel(const std::shared_ptr<CoreInterface>& core,
        const std::shared_ptr<DocumentInterface>& doc,
        int primitiveId) {
    std::cout << "\n>>> Removing shape ID " << primitiveId << std::endl;
    core->deleteModels(doc, primitiveId);
}

void displayDoc(const std::shared_ptr<OutputInterface>& output,
        const std::shared_ptr<DocumentInterface>& doc) {
    std::cout << "\n>>> Showing canvas content..." << std::endl;
    output->printDocumentInfo(*doc);
}

int main(int argc, char** argv) {
    std::cout << "===== Graphics Editor Demo (MVC) =====" << std::endl;
    std::cout << "Project: Simple Vector Graphic Mock" << std::endl;
    std::cout << "Architecture: MVC with polymorphism" << std::endl;
    std::cout << "=====================================" << std::endl;

    auto output = std::make_shared<Output>();
    auto core = std::make_shared<Core>(output);

    std::cout << "\n--- 1: New Canvas ---" << std::endl;
    auto doc1 = createDoc(core);

    std::cout << "\n--- 2: Populate Canvas ---" << std::endl;
    addCirc(core, doc1, 5.0);
    addCirc(core, doc1, 3.5);
    addRect(core, doc1, 4.0);

    std::cout << "\n--- 3: Display Canvas ---" << std::endl;
    displayDoc(output, doc1);

    std::cout << "\n--- 4: Delete Shape ---" << std::endl;
    deleteModel(core, doc1, 1);

    std::cout << "\n--- 5: Canvas after removal ---" << std::endl;
    displayDoc(output, doc1);

    std::cout << "\n--- 6: Export Canvas ---" << std::endl;
    exportDoc(core, doc1, "canvas1.doc");

    std::cout << "\n--- 7: Second Canvas ---" << std::endl;
    auto doc2 = createDoc(core);
    addRect(core, doc2, 7.0);
    addCirc(core, doc2, 2.5);

    std::cout << "\n--- 8: Show second Canvas ---" << std::endl;
    displayDoc(output, doc2);

    std::cout << "\n--- 9: Import Canvas ---" << std::endl;
    auto doc3 = importDoc(core, "existing_document.doc");

    std::cout << "\n===== Demo Finished =====" << std::endl;
    return 0;
}
