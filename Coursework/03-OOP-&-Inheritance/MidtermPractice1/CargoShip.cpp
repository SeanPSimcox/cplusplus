#include <iostream>
#include "CargoShip.hpp"

using namespace ship;

CargoShip::CargoShip(const std::string &newName, const int newYear, const double newWeight)
{
    name = newName;
    year = newYear;
    weight = newWeight;
}

void CargoShip::display() const
{
    std::cout << "CargoShip name: " << name << std::endl;
    std::cout << "CargoShip Year: " << year << std::endl;
    std::cout << "CargoShip Weight: " << weight << std::endl;

}


