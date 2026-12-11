#ifndef CREDIT_HPP_INCLUDED
#define CREDIT_HPP_INCLUDED

#include "Account.hpp"
#include <string>

namespace Banking
{
    class Credit : public Account
    {
    private:
        std::string expDate;

    public:
        Credit();
        Credit(int accNumber, std::string expDate, std::string name, double total);
        virtual ~Credit();

        void setExpDate(std::string expDate){this->expDate = expDate;}
        std::string getExpDate() const{return expDate;}

        std::string description() override;
        void printOrder() override;
    };
}

#endif // CREDIT_HPP_INCLUDED
