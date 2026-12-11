#include <iostream>
#include "Ship.hpp"

Ship::Ship(const std::string &name, int yearBuilt)
    : name(name), yearBuilt(yearBuilt){}

void Ship::setName(const std::string &name) {this->name = name;}
std::string Ship::getName() const {return name;}

void Ship::setYearBuilt(int yearBuilt) {this->yearBuilt = yearBuilt;}
int Ship::getYearBuilt() const {return yearBuilt;}

void Ship::DisplayShipDetails() const
{
    std::cout << "Ship Name: " << name << "\n";
    std::cout << "Year Built: " << yearBuilt << "\n";

}

bool Ship::isOlder(const ShipDetails &obj) const
{
    const Ship &otherShip = dynamic_cast<const Ship&>(obj);
    return this->yearBuilt < otherShip.getYearBuilt();
}
