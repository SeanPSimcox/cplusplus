#ifndef ACCOUNT_HPP_INCLUDED
#define ACCOUNT_HPP_INCLUDED

#include <iostream>
using namespace std;

namespace Banking
{
    class Account
    {
        private:
            double total;
            int accNumber;
            std::string name;

        public:
            Account();
            Account(int accNumber, std::string name, double total);
            virtual ~Account();

            void setAccNumber(int accNumber){this->accNumber = accNumber;}
            int getAccNumber() const{return accNumber;}

            void setName(std::string name){this->name = name;}
            std::string getName() const{return name;}

            void setTotal(double total){this->total = total;}
            double getTotal() const{return total;}

            virtual std::string description() = 0;

            virtual void printOrder() = 0;
        };
}


#endif // ACCOUNT_HPP_INCLUDED
