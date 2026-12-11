#ifndef SHIP_HPP_INCLUDED
#define SHIP_HPP_INCLUDED

#include <string>
#include "ShipDetails.hpp"

class Ship : public ShipDetails
{
protected:
    std::string name;
    int yearBuilt;

public:
    Ship(const std::string &name, int yearBuilt);

    void setName(const std::string &name);
    std::string getName() const;

    void setYearBuilt (int yearBuilt);
    int getYearBuilt() const;

    void DisplayShipDetails() const override;
    bool isOlder(const ShipDetails &obj) const override;
};


#endif // SHIP_HPP_INCLUDED
