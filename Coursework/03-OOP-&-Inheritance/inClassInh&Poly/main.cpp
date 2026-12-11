#include "Check.hpp"
#include "Credit.hpp"
#include <iostream>
#include <vector>
#include <cstdlib>

using namespace std;

int main()
{
    Banking::Account *account = nullptr;

    account = new Banking::Check("Bank of tomorrow!", 56789, "Jimmy Jimmy", 1000.0);
    std::cout <<account->description() <<std::endl;
    account->printOrder();
    std::cout << "Account Number: " << account->getAccNumber() << std::endl;
    std::cout << "Account Name: " << account->getName() << std::endl;
    std::cout << "Account Total: $" << account->getTotal() << std::endl;
    delete account;

    std::cout << "---------------------------------------------------" << std::endl;

    account = new Banking::Credit(69360, "12/25", "Susie Suzy", 5000.0);
    std::cout <<account->description() <<std::endl;
    account->printOrder();
    std::cout << "Account Number: " << account->getAccNumber() << std::endl;
    std::cout << "Account Name: " << account->getName() << std::endl;
    std::cout << "Account Total: $" << account->getTotal() << std::endl;
    delete account;

    std::exit(EXIT_SUCCESS);
}
