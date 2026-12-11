#include "Printer.hpp"
#include <iomanip>
#include <sstream>

namespace Electronics
{
    Printer::Printer(const std::string &made, const std::string &name, double price, int quantity, bool colored)
        : Electronics(made, name, price, quantity), colored(colored) {}

    void Printer::setColored(bool colored) {this->colored = colored;}
    bool Printer::getColored() const {return colored;}

    std::string Printer::description() const
    {
        return "This is a printer.";
    }

    std::string Printer::toString() const
    {
        std::ostringstream oss;
        oss << std::fixed << std::setprecision(2);
        oss << "Made: " << getMade()
            << ", Name: " << getName()
            << ", Price: $" << getPrice()
            << ", Colored: " << (colored ? "Yes" : "No");
        return oss.str();
    }
}
