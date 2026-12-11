#include "Computer.hpp"
#include <iomanip>
#include <sstream>

namespace Electronics
{
    Computer::Computer(const std::string &made, const std::string &name, double price, int quantity, int numOfCores)
        : Electronics(made, name, price, quantity), numOfCores(numOfCores) {}

    int Computer::getNumOfCores() const {return numOfCores;}
    void Computer::setNumOfCores(int numOfCores) {this->numOfCores = numOfCores;}

    std::string Computer::description() const
    {
        return "This is a computer.";
    }

    std::string Computer::toString() const
    {
        std::ostringstream oss;
        oss << std::fixed << std::setprecision(2);
        oss << "Made: " << getMade()
            << ", Name: " << getName()
            << ", Price: $" << getPrice()
            << ", Number of Cores: " << numOfCores;
        return oss.str();
    }
}
