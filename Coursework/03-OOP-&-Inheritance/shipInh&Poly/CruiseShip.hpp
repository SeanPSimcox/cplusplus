#ifndef CRUISESHIP_HPP_INCLUDED
#define CRUISESHIP_HPP_INCLUDED

#include "Ship.hpp"

class CruiseShip : public Ship
{
private:
    int maxPassengers;

public:
    CruiseShip(const std::string &name, int yearBuilt, int maxPassengers);

    void setMaxPassengers(int maxPassengers);
    int getMaxPassengers() const;

    void DisplayShipDetails() const override;
};

#endif // CRUISESHIP_HPP_INCLUDED
