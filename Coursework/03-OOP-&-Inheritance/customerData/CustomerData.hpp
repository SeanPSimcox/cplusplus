#ifndef CUSTOMERDATA_HPP_INCLUDED
#define CUSTOMERDATA_HPP_INCLUDED

#include "PersonData.hpp"

class CustomerData : public PersonData
{
private:
    int customerNumber;
    bool mailingList;

public:
    CustomerData();

    CustomerData(std::string lastname, std::string firstName, std::string address, std::string city, std::string state,
                 std::string zipCode, std::string phoneNumber, int customerNumber, bool mailingList);

    int getCustomerNumber()const;
    bool getMailingList() const;

    void setCustomerNumber(int customerNumber);
    void setMailingList(bool mailingList);
};

#endif // CUSTOMERDATA_HPP_INCLUDED
