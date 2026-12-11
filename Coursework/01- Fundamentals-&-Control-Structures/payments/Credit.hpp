#ifndef CREDIT_HPP_INCLUDED
#define CREDIT_HPP_INCLUDED

#include <string>
#include <iostream> // For printOrder method

namespace payment
{
    class Credit
    {
    private:
        std::string name = "";
        int accNumber = 0;
        std::string expDate = "";
        double total = 0.0;
    public:
        Credit() = default;
        Credit(const std::string &name, int accNumber, const std::string &expDate, double total);

        void setTotal(double total)
        {
            this->total = total;
        }

        double getTotal() const
        {
            return total;
        }

        void setAccNumber(int num)
        {
            accNumber = num;
        }

        int getAccNumber() const
        {
            return accNumber;
        }

        void setExpDate(const std::string &date)
        {
            expDate = date;
        }

        std::string getExpDate() const
        {
            return expDate;
        }

        void setName(const std::string &name)
        {
            this->name = name;
        }

        std::string getName() const
        {
            return name;
        }

        std::string description() const;

        void printOrder() const;
    };
}

#endif // CREDIT_HPP_INCLUDED

