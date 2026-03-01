#include "Executor.h"
#include "Validator.h"

#include <iostream>

Executor::Executor() {}

void Executor::registerAction(const std::string &name, ActionFn fn)
{
    actions[name] = fn;
}

void Executor::execute(const Node &root)
{
    executeNode(root);
}

void Executor::executeNode(const Node &node)
{
    std::map<std::string, std::string> element;
    element["type"] = node.name;
    if (Validator::hasAttr(node, "title"))
        element["title"] = node.attributes.find("title")->second;
    if (Validator::hasAttr(node, "text"))
        element["text"] = node.attributes.find("text")->second;
    if (Validator::hasAttr(node, "id"))
        element["id"] = node.attributes.find("id")->second;

    ui_elements.push_back(element);
    for (auto &child : node.children)
        executeNode(child);
}

std::vector<std::map<std::string, std::string>> Executor::get_ui_elements()
{
    return ui_elements;
}