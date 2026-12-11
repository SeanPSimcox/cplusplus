#include <iostream>
#include <memory>
#include <iomanip>
#include <cstdlib>
#include "Computer.hpp"
#include "Printer.hpp"
#include "Mobile.hpp"
#include "Inventory.hpp"
#include "CashRegister.hpp"
#include "InventoryException.hpp"
#include "InvalidDataException.hpp"

//----------------------------------------------------------------------------
// Title: Programming Assignment 2
//
// Author: Sean Simcox
//
// Date: 10/02/2024
//
// Course & Section: CSC 263-301
//
// Description: This program simulates an electronic store inventory management system.
// It allows the user to purchase and restock items, updating the inventory accordingly.
// Users can view the current inventory, make purchases, and restock items. The program
// keeps track of selected items and computes the total price, tax, and total amount.
//
//----------------------------------------------------------------------------
//
// Data Requirements:
// Input Variables:
// - User's choice of action (int)
// - Item type for restocking or purchasing (int)
// - Quantity to add or purchase (int)
//
// Output Variables:
// - Updated inventory (list of items with descriptions and quantities)
// - Selected items (list of items with descriptions and quantities)
// - Total price of selected items (double)
// - Total tax of selected items (double)
// - Total amount of selected items (double)
//
// Additional Variables:
// - Inventory list (std::shared_ptr<Inventory>)
// - Item descriptions (std::string)
// - Purchase list (CashRegister)
// - Boolean flag for active state (bool)
//
// Formulas:
// - Price Calculation: Total Price = Sum of (Item Price * Quantity)
// - Tax Calculation: Total Tax = Total Price * Tax Rate (Assumed tax rate is provided within CashRegister)
// - Total Amount Calculation: Total Amount = Total Price + Total Tax
//
// Exception Handling:
// - InventoryException: Thrown when there is an issue with inventory operations (e.g., insufficient stock)
// - InvalidDataException: Thrown when invalid data is encountered (e.g., negative quantity)
//----------------------------------------------------------------------------

int main()
{
    using namespace Electronics;
    using namespace Store;

    auto inventory = std::make_shared<Inventory>();

    inventory->addItem({new Computer("Dell", "Laptop", 800.00, 10, 8), 10});
    inventory->addItem({new Printer("HP", "Printer", 150.00, 5, true), 5});
    inventory->addItem({new Mobile("Apple", "iPhone", 999.00, 8, "Unlimited"), 8});

    CashRegister cashRegister;
    cashRegister.setInventory(inventory);

    bool active = true;

    while (active)
    {
        std::cout << "\nCurrent Inventory:\n";
        std::cout << std::left << std::setw(80) << "Description" << std::setw(10) << "Quantity" << "\n";
        std::cout << "-----------------------------------------------------------\n";
        inventory->printAllItems();

        std::cout << "\n1. Purchase Items\n2. Restock Items\n3. Exit\n";
        int choice;
        std::cin >> choice;

        if (choice == 3)
        {
            active = false;
            break;
        }

        if (choice == 2)
        {
            std::cout << "Select item to restock:\n1. Laptop\n2. HP Printer\n3. iPhone\n";
            int restockChoice;
            std::cin >> restockChoice;
            std::cout << "Enter quantity to add: ";
            int quantity;
            std::cin >> quantity;

            try
            {
                switch (restockChoice)
                {
                    case 1:
                    {
                        inventory->addItem({new Computer("Dell", "Laptop", 800.00, 10, 8), quantity});
                        break;
                    }
                    case 2:
                    {
                        inventory->addItem({new Printer("HP", "Printer", 150.00, 5, true), quantity});
                        break;
                    }
                    case 3:
                    {
                        inventory->addItem({new Mobile("Apple", "iPhone", 999.00, 8, "Unlimited"), quantity});
                        break;
                    }
                    default:
                        std::cout << "Invalid choice.\n";
                        break;
                }
            } catch (const std::exception& e)
            {
                std::cerr << "Error: " << e.what() << std::endl;
            }

            std::cout << "\nUpdated Inventory:\n";
            std::cout << std::left << std::setw(80) << "Description" << std::setw(10) << "Quantity" << "\n";
            std::cout << "-----------------------------------------------------------\n";
            inventory->printAllItems();
            continue;
        }

        if (choice == 1)
        {
            bool purchasing = true;
            while (purchasing)
            {
                std::cout << "\nAvailable Items for Purchase:\n";
                std::cout << std::left << std::setw(80) << "Description" << std::setw(10) << "Quantity" << "\n";
                std::cout << "-----------------------------------------------------------\n";
                inventory->printAllItems();

                std::cout << "1. Buy Laptop\n2. Buy HP Printer\n3. Buy iPhone\n4. Complete Purchase\n";
                int purchaseChoice;
                std::cin >> purchaseChoice;

                if (purchaseChoice == 4)
                {
                    purchasing = false;
                    break;
                }

                std::cout << "Enter quantity: ";
                int quantity;
                std::cin >> quantity;

                try
                {
                    switch (purchaseChoice)
                    {
                        case 1:
                        {
                            Computer* computer = new Computer("Dell", "Laptop", 800.00, quantity, 8);
                            cashRegister.addItemToPurchase(computer, quantity);
                            break;
                        }
                        case 2:
                        {
                            Printer* printer = new Printer("HP", "Printer", 150.00, quantity, true);
                            cashRegister.addItemToPurchase(printer, quantity);
                            break;
                        }
                        case 3:
                        {
                            Mobile* mobile = new Mobile("Apple", "iPhone", 999.00, quantity, "Unlimited");
                            cashRegister.addItemToPurchase(mobile, quantity);
                            break;
                        }
                        default:
                            std::cout << "Invalid choice.\n";
                            break;
                    }
                } catch (const InventoryException& e)
                {
                    std::cerr << "Error: " << e.what() << std::endl;
                }

                std::cout << "\nUpdated Inventory:\n";
                std::cout << std::left << std::setw(80) << "Description" << std::setw(10) << "Quantity" << "\n";
                std::cout << "-----------------------------------------------------------\n";
                inventory->printAllItems();

                std::cout << "\nSelected Items:\n";
                cashRegister.printSelectedList();
            }

            std::cout << std::fixed << std::setprecision(2);
            std::cout << "\nTotal Price: $" << cashRegister.computePrice() << "\n";
            std::cout << "Total Tax: $" << cashRegister.computeTax() << "\n";
            std::cout << "Total Amount: $" << cashRegister.computeTotal() << "\n";
        }
    }

    return EXIT_SUCCESS;
}


