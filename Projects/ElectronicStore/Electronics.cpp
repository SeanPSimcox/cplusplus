#include "Electronics.hpp"
#include <iomanip>
#include <sstream>

namespace Electronics
{
    Electronics::Electronics(const std::string &made, const std::string &name, double price, int quantity)
        : made(made), name(name), price(price), quantity(quantity) {}

    void Electronics::setMade(const std::string &made) {this->made = made;}
    std::string Electronics::getMade() const {return made;}

    void Electronics::setName(const std::string &name) {this->name = name;}
    std::string Electronics::getName() const {return name;}

    void Electronics::setPrice(double price) {this->price = price;}
    double Electronics::getPrice() const {return price;}

    void Electronics::setQuantity(int quantity) {this->quantity = quantity;}
    int Electronics::getQuantity() const {return quantity;}

    std::string Electronics::toString() const
    {
        std::ostringstream oss;
        oss << std::fixed << std::setprecision(2);
        oss << "Made: " << made << ", Name: " << name << ", Price: $" << price << ", Quantity: " << quantity;
        return oss.str();
    }
}
