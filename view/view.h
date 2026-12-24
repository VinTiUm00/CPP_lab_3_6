#pragma once

#include "iView.h"
#include "iDocument.h"
#include "iModels.h"
#include <iostream>

class View : public IView {
public:
    void printDocumentInfo(const IDocument& doc) const override;
    void printModelsInfo(int id, const std::string& type) const override;
};