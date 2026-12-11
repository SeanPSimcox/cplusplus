#include "PersonData.hpp"

PersonData::PersonData()
    : lastName(""), firstName(""), address(""), city(""), state(""), zipCode(""), phoneNumber("") {}


PersonData::PersonData(std::string lastName, std::string firstName, std::string address, std::string city, std::string state, std::string zipCode, std::string phoneNumber)
    : lastName(lastName), firstName(firstName), address(address), city(city), state(state), zipCode(zipCode), phoneNumber(phoneNumber) {}


void PersonData::setLastName(std::string lastName) {this->lastName = lastName;}
void PersonData::setFirstName(std::string firstName) {this->firstName = firstName;}
void PersonData::setAddress(std::string address) {this->address = address;}
void PersonData::setCity(std::string city) {this->city = city;}
void PersonData::setState(std::string state) {this->state = state;}
void PersonData::setZipCode(std::string zipCode) {this->zipCode = zipCode;}
void PersonData::setPhoneNumber(std::string phoneNumber) {this->phoneNumber = phoneNumber;}


std::string PersonData::getLastName() const {return lastName;}
std::string PersonData::getFirstName() const {return firstName;}
std::string PersonData::getAddress() const {return address;}
std::string PersonData::getCity() const {return city;}
std::string PersonData::getState() const {return state;}
std::string PersonData::getZipCode() const {return zipCode;}
std::string PersonData::getPhoneNumber() const {return phoneNumber;}

