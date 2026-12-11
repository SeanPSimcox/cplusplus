#ifndef CASHREGISTER_HPP_INCLUDED
#define CASHREGISTER_HPP_INCLUDED

#include "Inventory.hpp"
#include <vector>
#include <memory>

namespace Store
{
    class CashRegister
    {
    private:
        std::shared_ptr<Inventory> inventory;
        std::vector<std::pair<Electronics::Electronics*, int>> purchases;
    public:
        void setInventory(std::shared_ptr<Inventory> inv);
        void checkInventory(Electronics::Electronics* item, int quantity) const;
        void addItemToPurchase(Electronics::Electronics* item, int quantity);
        void printSelectedList() const;
        double computePrice() const;
        double computeTax() const;
        double computeTotal() const;
    };
}

#endif // CASHREGISTER_HPP_INCLUDED
