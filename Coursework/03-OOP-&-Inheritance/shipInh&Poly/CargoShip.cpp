#include <iostream>
#include "CargoShip.hpp"

CargoShip::CargoShip(const std::string &name, int yearBuilt, int cargoCapacity)
    : Ship(name, yearBuilt), cargoCapacity(cargoCapacity){}

void CargoShip::setCargoCapacity(int cargoCapacity) {this->cargoCapacity = cargoCapacity;}
int CargoShip::getCargoCapacity() const {return cargoCapacity;}

void CargoShip::DisplayShipDetails() const
{
    Ship::DisplayShipDetails();
    std::cout << "Cargo Capacity: " << cargoCapacity << "\n";
}
