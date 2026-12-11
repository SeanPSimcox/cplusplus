#include "InventoryException.hpp"

InventoryException::InventoryException(const std::string &err)
    : error(err) {}

const char *InventoryException::what() const noexcept
{
    return error.c_str();
}
