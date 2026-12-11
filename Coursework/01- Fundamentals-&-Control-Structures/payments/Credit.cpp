#include "Credit.hpp"
#include <iostream>

using namespace payment;
using namespace std;

Credit::Credit(const std::string &newName, int newAccNumber, const std::string &newExpDate, double newTotal)
    : name(newName), accNumber(newAccNumber), expDate(newExpDate), total(newTotal) {}

std::string Credit::description() const
{
    return "Credit from " + name + ", Account Number: " + to_string(accNumber);
}

void Credit::printOrder() const
{
    cout << "Name: " << name << ", Account Number: " << accNumber
         << ", Expiration Date: " << expDate << ", Total: $" << total << endl;
}


