#pragma once
#include "Node.h"

struct Backend
{
    virtual void createWindow(const Node &node) = 0;
    virtual void createLabel(const Node &node) = 0;
    virtual void createButton(const Node &node) = 0;
    virtual ~Backend() = default;
};