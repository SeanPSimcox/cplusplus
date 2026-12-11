#include "CustomerData.hpp"

CustomerData::CustomerData()
    : PersonData(), customerNumber(0), mailingList(false) {}

CustomerData::CustomerData(std::string lastname, std::string firstName, std::string address, std::string city, std::string state,
                           std::string zipCode, std::string phoneNumber, int customerNumber, bool mailingList)
    : PersonData(lastname, firstName, address, city, state, zipCode, phoneNumber), customerNumber(customerNumber), mailingList(mailingList) {}

int CustomerData::getCustomerNumber() const {return customerNumber;}
bool CustomerData::getMailingList() const {return mailingList;}

void CustomerData::setCustomerNumber(int customerNumber) {this->customerNumber = customerNumber;}
void CustomerData::setMailingList(bool mailingList) {this->mailingList = mailingList;}
