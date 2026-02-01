#include "ConsoleBackend.h"

void ConsoleBackend::createWindow(const Node &node)
{
    std::cout << "[Window] " << node.attributes.at("title") << std::endl;
}

void ConsoleBackend::createLabel(const Node &node)
{
    std::cout << "[Label] " << node.attributes.at("text") << std::endl;
}

void ConsoleBackend::createButton(const Node &node)
{
    std::cout << "[Button] " << node.attributes.at("text") << std::endl;
}