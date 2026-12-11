#include <iostream>
#include <cstdlib>
#include "CustomerData.hpp"

//--------------------------------------------------------------------------------------------------
// Title: Programming Assignment 8
//
// Author: Sean Simcox
//
// Date: 11/20/2024
//
// Course & Section: CSC 263-301
//
// Description:
// This program creates and manages customer data using two classes, PersonData and CustomerData.
// The PersonData class stores basic personal information, and the CustomerData class, derived
// from PersonData, includes customer-specific details such as customer number and mailing list
// preference.
//
//---------------------------------------------------------------------------------------------------
//
// Data Requirements:
// Input Variables
// - string lastName
// - string firstName
// - string address
// - string city
// - string state
// - string zipCode
// - string phoneNumber
// - int customerNumber
// - bool mailingList
//
// Output Variables
// - Display customer information on the console
//
// Additional Variables
// - None
//
// Formulas:
// - N/A
//---------------------------------------------------------------------------------------------------

using namespace std;

void DisplayCustomer(const CustomerData *c)
{
    cout << "Customer Information:\n";
    cout << "Name: " << c->getFirstName() << " " << c->getLastName() << "\n";
    cout << "Address: " << c->getAddress() << ", " << c->getCity() << ", " << c->getState() << ", " << c->getZipCode() <<"\n";
    cout << "Phone: " << c->getPhoneNumber() << "\n";
    cout << "Customer Number: " << c->getCustomerNumber() << "\n";
    cout << "Mailing List: " << (c->getMailingList() ? "YES" : "NO") << "\n";
}

int main()
{
    CustomerData customer1;

    customer1.setLastName("Simcox");
    customer1.setFirstName("Koen");
    customer1.setAddress("317 Hall Ave");
    customer1.setCity("Syracuse");
    customer1.setState("New York");
    customer1.setZipCode("13209");
    customer1.setPhoneNumber("3155608166");
    customer1.setCustomerNumber(69360);
    customer1.setMailingList(true);

    CustomerData customer2("Simcox", "Adalae", "317 Hall Ave", "Syracuse", "New York", "13209", "3159012801", 42859, false);

    cout << "Customer 1:\n";
    DisplayCustomer(&customer1);
    cout << "\nCustomer 2:\n";
    DisplayCustomer(&customer2);

    exit(EXIT_SUCCESS);
}
