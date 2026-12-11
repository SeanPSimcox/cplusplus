#ifndef COMPUTER_HPP_INCLUDED
#define COMPUTER_HPP_INCLUDED

#include "Electronics.hpp"

namespace Electronics
{
    class Computer : public Electronics
    {
    private:
        int numOfCores;
    public:
        Computer(const std::string &made, const std::string &name, double price, int quantity, int numOfCores);

        void setNumOfCores(int numOfCores);
        int getNumOfCores() const;

        std::string description() const override;
        std::string toString() const override;
    };
}

#endif // COMPUTER_HPP_INCLUDED
