#include "InvalidDataException.hpp"

InvalidDataException::InvalidDataException(const std::string &err)
    : error(err) {}

const char *InvalidDataException::what() const noexcept
{
    return error.c_str();
}
