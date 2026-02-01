#pragma once

#include <string>
#include <vector>
#include <unordered_map>

struct Node
{
    std::string name;
    std::unordered_map<std::string, std::string> attributes;
    std::vector<Node> children;
};