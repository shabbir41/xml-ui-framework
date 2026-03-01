#pragma once
#include "Backend.h"
#include <iostream>

class CommandBackend : public Backend
{
public:
    void createWindow(const Node &node) override;
    void createLabel(const Node &node) override;
    void createButton(const Node &node) override;
};