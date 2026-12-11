#ifndef INVENTORY_HPP_INCLUDED
#define INVENTORY_HPP_INCLUDED

#include <vector>
#include <memory>
#include "Electronics.hpp"

namespace Store
{
    class Inventory
    {
    private:
        std::vector<std::pair<Electronics::Electronics*, int>> inventoryList;
    public:
        void addItem(const std::pair<Electronics::Electronics*, int> &item);
        void deleteItem(const std::pair<Electronics::Electronics*, int> &item);
        void printAllItems() const;
        const std::vector<std::pair<Electronics::Electronics*, int>> &getInventoryList() const;
    };
}

#endif // INVENTORY_HPP_INCLUDED
