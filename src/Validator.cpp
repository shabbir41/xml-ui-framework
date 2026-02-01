#include "Validator.h"

bool Validator::hasAttr(const Node &node, const std::string &key)
{
    return node.attributes.find(key) != node.attributes.end();
}