#ifndef CARGOSHIP_HPP_INCLUDED
#define CARGOSHIP_HPP_INCLUDED

#include "Ship.hpp"

class CargoShip : public Ship
{
private:
    int cargoCapacity;

public:
    CargoShip(const std::string &name, int yearBuilt, int cargoCapacity);

    void setCargoCapacity(int cargoCapacity);
    int getCargoCapacity() const;

    void DisplayShipDetails() const override;
};

#endif // CARGOSHIP_HPP_INCLUDED
