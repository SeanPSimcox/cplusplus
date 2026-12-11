#ifndef PRINTER_HPP_INCLUDED
#define PRINTER_HPP_INCLUDED

#include "Electronics.hpp"

namespace Electronics
{
    class Printer : public Electronics
    {
    private:
        bool colored;
    public:
        Printer(const std::string &made, const std::string &name, double price, int quantity, bool colored);

        void setColored(bool colored);
        bool getColored() const;

        std::string description() const override;
        std::string toString() const override;

    };
}

#endif // PRINTER_HPP_INCLUDED
