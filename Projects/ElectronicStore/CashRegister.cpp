#include "CashRegister.hpp"
#include "InventoryException.hpp"
#include <iostream>
#include <stdexcept>

namespace Store
{
    void CashRegister::setInventory(std::shared_ptr<Inventory> inv)
    {
        inventory = inv;
    }

    void CashRegister::checkInventory(Electronics::Electronics* item, int quantity) const
    {
        for (const auto &invItem : inventory->getInventoryList())
        {
            if (invItem.first->getName() == item->getName())
            {
                if (invItem.second < quantity)
                {
                    throw InventoryException("Not enough items in inventory.");
                }
                return;
            }
        }
        throw InventoryException("Item not found in inventory.");
    }

    void CashRegister::addItemToPurchase(Electronics::Electronics* item, int quantity)
    {
        checkInventory(item, quantity);
        inventory->deleteItem({item, quantity});
        purchases.push_back({item, quantity});
    }

    void CashRegister::printSelectedList() const
    {
        std::cout << "Selected Items:\n";
        for (const auto &purchase : purchases)
        {
            std::cout << purchase.first->toString() << " - Quantity: " << purchase.second << "\n";
        }
    }

    double CashRegister::computePrice() const
    {
        double totalPrice = 0.0;
        for (const auto &purchase : purchases)
        {
            totalPrice += purchase.first->getPrice() * purchase.second;
        }
        return totalPrice;
    }

    double CashRegister::computeTax() const
    {
        const double taxRate = 0.08;
        return computePrice() * taxRate;
    }

    double CashRegister::computeTotal() const
    {
        return computePrice() + computeTax();
    }
}



