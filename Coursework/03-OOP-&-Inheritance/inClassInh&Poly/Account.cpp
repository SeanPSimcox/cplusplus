#include "Account.hpp"

using namespace std;

namespace Banking
{
    Account::Account() : accNumber(0), name(""), total(0){}

    Account::Account(int accNumber, std::string name, double total)
    : accNumber(accNumber), name(name), total(total){}

    Account::~Account() {}

}



