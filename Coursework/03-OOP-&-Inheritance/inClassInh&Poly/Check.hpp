#ifndef CHECK_HPP_INCLUDED
#define CHECK_HPP_INCLUDED

#include "Account.hpp"
#include <string>

namespace Banking
{
    class Check : public Account
    {
    private:
        std::string bankName;

    public:
        Check();
        Check(std::string bankName, int accNumber, std::string name, double total);
        virtual ~Check();

        void setBankName(std::string bankName){this->bankName = bankName;}
        std::string getBankName() const{return bankName;}

        std::string description() override;
        void printOrder() override;
    };
}


#endif // CHECK_HPP_INCLUDED
