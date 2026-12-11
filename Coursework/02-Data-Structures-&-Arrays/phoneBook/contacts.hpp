#ifndef CONTACTS_HPP_INCLUDED
#define CONTACTS_HPP_INCLUDED

#include <string>

//Struct to store contact details
struct Contact{std::string name;std::string phoneNumber;};

//Function to search for a contact
bool searchContacts(Contact contacts[], int size, const std::string& input);

//Function to initialize contact and prompt for a search input
void contacts();

#endif // CONTACTS_HPP_INCLUDED
