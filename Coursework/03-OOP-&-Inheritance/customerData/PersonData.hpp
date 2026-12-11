#ifndef PERSONDATA_HPP_INCLUDED
#define PERSONDATA_HPP_INCLUDED

#include <string>

class PersonData
{
private:
    std::string lastName;
    std::string firstName;
    std::string address;
    std::string city;
    std::string state;
    std::string zipCode;
    std::string phoneNumber;

public:
    PersonData();

    PersonData(std::string lastname, std::string firstName, std::string address, std::string city, std::string state,
               std::string zipCode, std::string phoneNumber);

    void setLastName(std::string lastName);
    void setFirstName(std::string firstName);
    void setAddress(std::string address);
    void setCity(std::string city);
    void setState(std::string state);
    void setZipCode(std::string zipCode);
    void setPhoneNumber(std::string phoneNumber);

    std::string getLastName() const;
    std::string getFirstName() const;
    std::string getAddress() const;
    std::string getCity() const;
    std::string getState() const;
    std::string getZipCode() const;
    std::string getPhoneNumber() const;

};

#endif // PERSONDATA_HPP_INCLUDED
