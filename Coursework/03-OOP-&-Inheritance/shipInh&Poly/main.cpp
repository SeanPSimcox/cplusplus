#include <iostream>
#include <vector>
#include "Ship.hpp"
#include "CruiseShip.hpp"
#include "CargoShip.hpp"
#include <cstdlib>

//--------------------------------------------------------------------------------------------------
// Title: Programming Assignment 9
//
// Author: Sean Simcox
//
// Date: 11/27/2024
//
// Course & Section: CSC 263-301
//
// Description:
// This assignment focuses on creating and managing ship classes using inheritance and polymorphism.
//--------------------------------------------------------------------------------------------------
//
//Data Requirements:
//Input Variables
// - Ship names (string)
// - Year built (int)
// - Maximum passengers (int for CruiseShip)
// - Cargo capacity (int for CargoShip)
//
//Output Variables
// - Ship details (name, year built, max passengers or cargo capacity)
// - Comparison result (which ship is older)
//
//Additional Variables
// - Vector of ShipDetails pointers to store different ship types
//
//Formulas:
// No complex calculations are involved, just comparisons and string manipulations.
//--------------------------------------------------------------------------------------------------


using namespace std;

int main()
{
    Ship ship1("Sink Me", 1890);
    CruiseShip cruiseShip1("Disney", 2016, 3200);
    CargoShip cargoShip1("Loads", 2012, 400000);

    std::vector<ShipDetails*> ships = {&ship1, &cruiseShip1, &cargoShip1};

    for (const auto &ship : ships)
    {
        ship->DisplayShipDetails();
        std::cout << std::endl;
    }

    std::cout << "Is Sink Me older than Disney" << std::boolalpha << ship1.isOlder(cruiseShip1) << std::endl;
    std::cout << "Is Loads older than Disney" << std::boolalpha << cargoShip1.isOlder(cruiseShip1) << std::endl;

    return EXIT_SUCCESS;
}
