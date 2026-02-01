#pragma once

#include "Node.h"

class Validator
{
public:
    static bool hasAttr(const Node &node, const std::string &key);
};