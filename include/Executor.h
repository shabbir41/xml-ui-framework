#pragma once

#include "Node.h"
#include "Backend.h"
#include <functional>
#include <unordered_map>
#include <map>

class Executor
{
public:
    using ActionFn = std::function<void()>;
    Executor();
    void registerAction(const std::string &name, ActionFn fn);
    void execute(const Node &root);
    std::vector<std::map<std::string, std::string>> get_ui_elements();

private:
    void executeNode(const Node &node);
    std::unordered_map<std::string, ActionFn> actions;
    std::vector<std::map<std::string, std::string>> ui_elements;
};