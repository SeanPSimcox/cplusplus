#include "Inventory.hpp"
#include <iostream>
#include <iomanip>

namespace Store
{
    void Inventory::addItem(const std::pair<Electronics::Electronics*, int> &item)
    {
        for (auto &invItem : inventoryList)
        {
            if (invItem.first->getName() == item.first->getName())
            {
                invItem.second += item.second;
                return;
            }
        }
        inventoryList.push_back(item);
    }

    void Inventory::deleteItem(const std::pair<Electronics::Electronics*, int> &item)
    {
        for (auto it = inventoryList.begin(); it != inventoryList.end(); ++it)
            {
            if (it->first->getName() == item.first->getName())
            {
                if (it->second > item.second)
                {
                    it->second -= item.second;
                } else
                {
                    inventoryList.erase(it);
                }
                return;
            }
        }
    }

    void Inventory::printAllItems() const
    {
        for (const auto &item : inventoryList)
        {
            std::cout << std::left << std::setw(80) << item.first->toString()
                << std::left << std::setw(10) << item.second
                << std::endl;
        }
    }

    const std::vector<std::pair<Electronics::Electronics*, int>> &Inventory::getInventoryList() const
    {
        return inventoryList;
    }
}


