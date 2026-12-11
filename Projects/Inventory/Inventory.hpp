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
