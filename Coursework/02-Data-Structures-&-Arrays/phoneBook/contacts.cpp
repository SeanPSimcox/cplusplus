#include <iostream>
#include "contacts.hpp"
#include <algorithm>
#include <cctype>

//Function to convert a string to lowecase
std::string toLowerCase(const std::string& str)
{
    std::string result = str;
    std::transform(result.begin(), result.end(), result.begin(), [](unsigned char c)
                   {
                       return std::tolower(c);
                   }
                   );
                   return result;
}

//Function to search for a contact
bool searchContacts(Contact contacts[], int size, const std::string& input)
{
    bool found = false;
    std::string lowerInput = toLowerCase(input);
    for (int i = 0; i < size; ++i)
    {
        if (toLowerCase(contacts[i].name).find(lowerInput) != std::string::npos ||
            toLowerCase(contacts[i].phoneNumber).find(lowerInput) != std::string::npos)
        {
            std::cout << "Contact: " << contacts[i].name << ", " << contacts[i].phoneNumber << std::endl;
            found = true;
        }
    }
    return found;
}

//Function to initialize contact and prompt for a search input
void contacts()
{
    Contact contacts[10] =
    {
        {"Renee Javens", "678-1223"},
        {"Joe Looney", "586-0097"},
        {"Geri Palmer", "223-8787"},
        {"Lynn Presnell", "887-1212"},
        {"Bill Wolfe", "223-8878"},
        {"Sam Wiggins", "486-0998"},
        {"Bob Kain", "586-8712"},
        {"Tim Haynes", "586-7676"},
        {"John Johnson", "223-9037"},
        {"Ron Palmer", "486-2783"}
    };

     std::string input;
     std::cout << "Enter contact or phone number for search: ";
     std::getline(std::cin, input);

     if (!searchContacts(contacts, 10, input))
     {
         std::cout << "Contact not found! " << std::endl;
     }

}

