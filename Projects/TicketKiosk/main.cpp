// Author: Sean Simcox

// Date: 09/16/24

// Source Name: MinOfTwo.cpp

// Description: Wally World ticket kiosk

// Program Logic (pseudo code)

// 1. Initialize variables for ticket prices, selection, amount, and total price

// 2. Start a loop to display menu options and prompt user for selection
    // a. Display menu options
    // b. Prompt user for selection
    // c. If selection is 0, display exit message and break the loop
    // d. If selection is invalid, prompt user to re-enter selection

// 3. Prompt user for the number of tickets

// 4. Calculate total price based on selection and amount

// 5. Display the total price and thank you message

// 6. Repeat the loop until user chooses to exit

#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    double adultWRPrice = {30.00};
    double adultWORprice = {20.00};
    double kidPrice = {10.00};
    double seniorprice = {15.00};
    int selection = 0;
    int amount = 0;
    double price = 0.0;

    do
    {
        // Display options
        cout << "Welcome to Wally World's Ticket Kiosk. " << endl;
        cout << "Please make your selections from the following menu:" <<'\n';
        cout << "1) Adult Ticket with Rides $30.00" <<'\n';
        cout << "2) Adult Ticket without Rides $20.00" <<'\n';
        cout << "3) Kids Ticket $10.00" <<'\n';
        cout << "4) Senior Citizen Tickets (55 and older) $15.00" <<'\n';

        // Prompt the user
        cout << "Pick an option 0-4, 0 to exit." << '\n';
        cin >> selection;

        if (selection == 0)
        {
            cout << "Please come again." << endl;
            break;
        }

        while (selection < 1 || selection > 4)
        {
            cout << "Invalid selection. Please select a number 0-4" << endl;
            cin >> selection;
        }

        // Prompt user for amount of tickets
        cout << "How many tickets: " << '\n';
        cin >> amount;

        // Switch for pricing
        switch(selection)
        {

            case 1:
                price = adultWRPrice;
                break;

            case 2:
                price = adultWORprice;
                break;

            case 3:
                price = kidPrice;
                break;

            case 4:
                price = seniorprice;
                break;

        }

        price *= amount;

        // Output the total price
        cout << "Thank you for using the ticket kiosk. " << '\n';
        cout << fixed << setprecision(2) << "Your Ticket price is $" << price << "." << '\n';
        cout << "Have a nice day. " << endl;
    } while(true);

    return 0;
}
