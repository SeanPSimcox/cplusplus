#include "Inventory.hpp"
#include <iostream>
#include <fstream>

//----------------------------------------------------------------------------
// Title: Programming Assignment 6
//
// Author: Sean Simcox
//
// Date: 11/11/2024
//
// Course & Section: CSC 263-301
//
// Description:
// This program manages an inventory of items using a file to store data. It
// allows the user to add, display, and edit inventory records. Each record
// includes an item ID, item name, quantity on hand, wholesale cost, and retail cost.
//----------------------------------------------------------------------------
//
// Data Requirements:
// Input Variables:
// - Item ID (int)
// - Item Name (string)
// - Quantity on Hand (int)
// - Wholesale Cost (double)
// - Retail Cost (double)
//
// Output Variables:
// - Item ID (int)
// - Item Name (string)
// - Quantity on Hand (int)
// - Wholesale Cost (double)
// - Retail Cost (double)
//
// Additional Variables:
// - File stream object (fstream)
// - Choice (int) for menu selection
// - Temporary InventoryItem object for manipulation
//
// Formulas:
// No explicit calculations are performed by this program. It primarily handles
// file I/O operations and updates inventory records based on user input.
//----------------------------------------------------------------------------

#ifndef INVENTORY_HPP_INCLUDED
#define INVENTORY_HPP_INCLUDED

#include <fstream>
#include <string>

struct InventoryItem
{
    int itemID;
    std::string itemName;
    int quantityOnHand;
    double wholesaleCost;
    double retailCost;
};

void AddItem(std::fstream &file);
void DisplayItem(std::fstream &file);
void EditItem(std::fstream &file);
void GetItemDetails(InventoryItem &item);

#endif // INVENTORY_HPP_INCLUDED

int main()
{
    std::fstream file("inventory.dat", std::ios::in | std::ios::out | std::ios::binary);
    if (!file)
    {
        file.open("inventory.dat", std::ios::trunc | std::ios::out | std::ios::in | std::ios::binary);
    }

    int choice;
    do
    {
        std::cout << "Inventory Menu\n";
        std::cout << "1. Add records to the file:\n";
        std::cout << "2. Display records in the file:\n";
        std::cout << "3. Change records in the file:\n";
        std::cout << "4. Exit:\n";
        std::cout << "Enter your choice: ";
        std::cin >> choice;

        switch(choice)
        {
            case 1:
                AddItem(file);
                break;
            case 2:
                DisplayItem(file);
                break;
            case 3:
                EditItem(file);
                break;
            case 4:
                std::cout << "Exiting...\n";
                break;
            default:
                std::cout << "Invalid choice. Try again.\n";
        }
    } while (choice != 4);

    file.close();
    return 0;
}
