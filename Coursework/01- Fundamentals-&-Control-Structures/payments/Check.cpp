#include "Check.hpp"
#include <iostream>

using namespace payment;
using namespace std;

Check::Check(const std::string &newName, int newAccNumber, const std::string &newBankName, double newTotal)
    : name(newName), accNumber(newAccNumber), bankName(newBankName), total(newTotal) {}

std::string Check::description() const
{
    return "Check from " + bankName + ", Account Number: " + to_string(accNumber);
}

void Check::printOrder() const
{
    cout << "Name: " << name << ", Account Number: " << accNumber
         << ", Bank Name: " << bankName << ", Total: $" << total << endl;
}


