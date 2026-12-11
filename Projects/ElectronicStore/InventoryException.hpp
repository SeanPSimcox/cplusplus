#ifndef INVENTORYEXCEPTION_HPP_INCLUDED
#define INVENTORYEXCEPTION_HPP_INCLUDED

#include <exception>
#include <string>

class InventoryException : public std::exception
{
private:
    std::string error;
public:
    explicit InventoryException(const std::string &err);

    const char *what() const noexcept override;
};

#endif // INVENTORYEXCEPTION_HPP_INCLUDED
