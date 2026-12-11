#include <iostream>
#include "contacts.hpp"
#include <string>

//---------------------------------------------------------------------------------------
// Title: Programming Assignment 3
//
// Author: Sean Simcox
//
// Date: 10/07/2024
//
// Course & Section: CSC 263-301
//
// Description: This program stores a list of contacts with their phone numbers,
//              allows the user to search for a contact by name or phone number,
//              and displays the contact details if found.
//---------------------------------------------------------------------------------------

// Define struct Contact with fields: name and phoneNumber
// Define bool function searchContacts(Contact contacts[], int size, const string& input)
//      Convert input to lowercase
//      Loop through contacts array
//          Convert each contact name and phone number to lowercase
//          Check if input is found in name or phone number
//          If found, print contact details and return true
//      If not found, return false

// Define function contacts()
//      Initialize contacts array with 10 predefined contacts
//      Prompt user for a name or phone number to search
//      Call searchContacts with user input
//      Print "Contact not found" if searchContacts returns false

// Define main function
//      Call contacts function
//      Return 0
//---------------------------------------------------------------------------------------

int main()
{
    contacts();

    return 0;
}
