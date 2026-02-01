#pragma once

#include "Node.h"
#include "Backend.h"
#include <functional>
#include <unordered_map>

class Executor
{
public:
    using ActionFn = std::function<void()>;
    Executor(Backend &backend);
    void registerAction(const std::string &name, ActionFn fn);
    void execute(const Node &root);

private:
    void executeNode(const Node &node);
    Backend &backend;
    std::unordered_map<std::string, ActionFn> actions;
};