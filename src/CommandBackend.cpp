#include "CommandBackend.h"

void CommandBackend::createWindow(const Node &node)
{
    std::cout << "{ \"type\": \"window\", \"title\": \"" << node.attributes.at("title") << "\" }\n";
}

void CommandBackend::createLabel(const Node &node)
{
    std::cout << "{ \"type\": \"label\", \"text\": \"" << node.attributes.at("text") << "\" }\n";
}

void CommandBackend::createButton(const Node &node)
{
    std::cout << "{ \"type\": \"button\", \"text\": \"" << node.attributes.at("text") << "\" }\n";
}
