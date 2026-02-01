#include "Executor.h"
#include "Validator.h"

#include <iostream>

Executor::Executor(Backend &b) : backend(b) {}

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
    if (node.name == "Window")
    {
        if (Validator::hasAttr(node, "title"))
            backend.createWindow(node);
    }
    else if (node.name == "Label")
    {
        if (Validator::hasAttr(node, "text"))
            backend.createLabel(node);
    }
    else if (node.name == "Button")
    {
        if (Validator::hasAttr(node, "action"))
        {
            backend.createButton(node);
            const auto &actionName = node.attributes.at("action");
            if (actions.count(actionName))
                actions[actionName]();
            else
                std::cerr << "ERROR: Unknown Action" << actionName << std::endl;
        }
    }
    else
    {
        std::cerr << "WARNING: UNKNOWN TAG <" << node.name << ">\n";
    }
    for (auto &child : node.children)
        executeNode(child);
}