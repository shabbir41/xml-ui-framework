#pragma once

#include "Node.h"
#include "../third_party/tinyxml2/tinyxml2.h"

class XMLLoader
{
public:
    static Node loadFromFile(const std::string &path);

private:
    static Node convert(const tinyxml2::XMLElement *element);
};