#include "Credit.hpp"

namespace Banking
{
    Credit::Credit() : Account(), expDate(""){}

    Credit::Credit(int accNumber,  std::string expDate, std::string name, double total)
    : Account(accNumber, name, total), expDate(expDate){}

    Credit::~Credit() {}

    std::string Credit::description()
    {
        return "Credit account for: " + getName() + "\nExpiration date: " + getExpDate();
    }

    void Credit::printOrder()
    {
        std::cout << "Credit account for: " << getName() << "\nCredit total: $" << getTotal() << std::endl;
    }
}
