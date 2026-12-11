#include "Inventory.hpp"
#include <iostream>
#include <iomanip>

void GetItemDetails(InventoryItem &item)
{
    std::cout << "Enter item ID: ";
    std::cin >> item.itemID;
    std::cout << "Enter item name: ";
    std::getline(std::cin, item.itemName);
    std::cin >> item.itemName;
    std::cout << "Enter quantity on hand: ";
    std::cin >> item.quantityOnHand;
    std::cout << "Enter wholesale cost: ";
    std::cin >> item.wholesaleCost;
    std::cout << "Enter retail cost: ";
    std::cin >> item.retailCost;
}
void AddItem(std::fstream &file)
{
    InventoryItem item;
    GetItemDetails(item);
    file.seekp(0, std::ios::end);
    file.write(reinterpret_cast<char*>(&item), sizeof(item));
}

void DisplayItem(std::fstream &file)
{
    InventoryItem item;
    int itemID;
    std::cout << "Enter item ID to display: ";
    std::cin >> itemID;

    file.seekg(0, std::ios::beg);
    while(file.read(reinterpret_cast<char*>(&item), sizeof(item)))
    {
        if(item.itemID == itemID)
        {
            std::cout << std::fixed << std::setprecision(2);
            std::cout << "Item ID: " << item.itemID<< "\n";
            std::cout << "Item name: " << item.itemName<< "\n";
            std::cout << "Quantity on hand: " << item.quantityOnHand << "\n";
            std::cout << "Wholesale cost:: $" << item.wholesaleCost << "\n";
            std::cout << "Retail cost: $" << item.retailCost << "\n";
            return;
        }
    }
    std::cout << "Item not found.\n";
}

void EditItem(std::fstream &file)
{
    InventoryItem item;
    int itemID;
    std::cout << "Enter item ID to edit: ";
    std::cin >> itemID;

    file.clear();
    file.seekg(0, std::ios::beg);
    std::streampos pos;
    bool found = false;

    while (file.read(reinterpret_cast<char*>(&item), sizeof(item)))
    {

        if (item.itemID == itemID)
        {
            pos = file.tellg();

            std::cout << "Enter new details for the item:\n";
            GetItemDetails(item);

            file.clear();
            file.seekp(static_cast<std::streamoff>(pos) - sizeof(item));
            file.write(reinterpret_cast<char*>(&item), sizeof(item));
            found = true;
            return;
        }
    }

    if (!found)
    {
        std::cout << "Item not found.\n";
    }
}
