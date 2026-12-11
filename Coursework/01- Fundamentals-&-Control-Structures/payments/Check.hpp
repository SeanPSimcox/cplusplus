#ifndef CHECK_HPP_INCLUDED
#define CHECK_HPP_INCLUDED

#include <string>
#include <iostream> // For printOrder method

namespace payment {
    class Check {
    private:
        std::string name = "";
        int accNumber = 0;
        std::string bankName = "";
        double total = 0.0;
    public:
        Check() = default;
        Check(const std::string &name, int accNumber, const std::string &bankName, double total);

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

        void setBankName(const std::string &name)
        {
            bankName = name;
        }

        std::string getBankName() const
        {
            return bankName;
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

#endif // CHECK_HPP_INCLUDED


