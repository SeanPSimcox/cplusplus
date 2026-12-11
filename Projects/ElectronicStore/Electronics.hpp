#ifndef ELECTRONICS_HPP_INCLUDED
#define ELECTRONICS_HPP_INCLUDED

#include <string>

namespace Electronics
{
    class Electronics
    {
    protected:
        std::string made;
        std::string name;
        double price;
        int quantity;
    public:
        Electronics(const std::string &made, const std::string &name, double price, int quantity);
        virtual ~Electronics() = default;

        void setMade(const std::string &made);
        std::string getMade() const;

        void setName(const std::string &name);
        std::string getName() const;

        void setPrice(double price);
        double getPrice() const;

        void setQuantity(int quantity);
        int getQuantity() const;

        virtual std::string description() const = 0;
        virtual std::string toString() const;
    };
}

#endif // ELECTRONICS_HPP_INCLUDED
