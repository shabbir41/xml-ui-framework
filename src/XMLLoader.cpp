#include "XMLLoader.h"
#include <stdexcept>

Node XMLLoader::loadFromFile(const std::string &path)
{
    tinyxml2::XMLDocument doc;
    if (doc.LoadFile(path.c_str()) != tinyxml2::XML_SUCCESS)
        throw std::runtime_error("Failed to load XML");

    return convert(doc.RootElement());
}

Node XMLLoader::convert(const tinyxml2::XMLElement *element)
{
    Node node;
    node.name = element->Name();

    const tinyxml2::XMLAttribute *attr = element->FirstAttribute();
    while (attr)
    {
        node.attributes[attr->Name()] = attr->Value();
        attr = attr->Next();
    }

    const tinyxml2::XMLElement *child = element->FirstChildElement();
    while (child)
    {
        node.children.push_back(convert(child));
        child = child->NextSiblingElement();
    }

    return node;
}