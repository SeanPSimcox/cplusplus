#include <iostream>
#include "CruiseShip.hpp"

CruiseShip::CruiseShip(const std::string &name, int yearBuilt, int maxPassengers)
    : Ship(name, yearBuilt), maxPassengers(maxPassengers) {}

void CruiseShip::setMaxPassengers(int maxPassengers) {this->maxPassengers = maxPassengers;}
int CruiseShip::getMaxPassengers() const {return maxPassengers;}

void CruiseShip::DisplayShipDetails() const
{
    Ship::DisplayShipDetails();
    std::cout << "Maximum Passengers: " << maxPassengers << "\n";
}
