#include <iostream>
#include "CruiseShip.hpp"

using namespace ship;
using namespace std;


CruiseShip::CruiseShip()
{
    year = 0;
    numbOfPass = 0;
    name = "";
}

CruiseShip::CruiseShip(const std::string &newName, const int newYear, const int newNumbOfPass)
{
    name = newName;
    year = newYear;
    numbOfPass = newNumb;
}

void CruiseShip::setName(const std::string &newName)
{
    name = newName;
}
std::string CruiseShip::getName() const
{
    return name;
}
void CruiseShip::setYear(const int newYear)
{
    year = newYear;
}
int CruiseShip::getYear() const
{
    return year;
}
void CruiseShip::setnumOfPass(const int &numbOfPass)
{
    numOfPass = numbOfPass;
}
double CruiseShip::getnumOfPass() const
{
    return numOfPass;
}

std::string CruiseShip::description () const
{
    return "This is Cruise Ship";
}

void CruiseShip::display()const
{
    std::cout << "*************************" << std::endl;
    std::cout << "CruiseShip name: " << name << std::endl;
    std::cout << "CruiseShip year: " << name << std::endl;
    std::cout << "CruiseShip Number of passengers: " << numbOfPass << std::endl;
    std::cout << "*************************" << std::endl;
}
