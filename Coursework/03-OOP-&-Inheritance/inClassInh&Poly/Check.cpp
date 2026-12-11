#include "Check.hpp"

namespace Banking
{
    Check::Check() : Account(), bankName(""){}

    Check::Check(std::string bankName, int accNumber, std::string name, double total)
    : Account(accNumber, name, total), bankName(bankName){}

    Check::~Check() {}

    std::string Check::description()
    {
        return "Bank: " + getBankName() + "\nCheck account: " + getName();
    }

    void Check::printOrder()
    {
        std::cout << "Check account for: " << getName() << "\nCheck total: $" << getTotal() << std::endl;
    }
}
