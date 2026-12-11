#include <iostream>
#include "CargoShip.hpp"
#include "CruiseShip.hpp"

using namespace std;
using namespace ship;

int main()
{
    const int NUM_CARGO_SHIP{2};
    const int NUM_CRUISE_SHIP{2};

    CargoShip *ptr1 = new CargoShip[2];
    ptr1->setName("AAAAA");
    ptr1->setYear(1995);
    ptr1->setWeight(20000000);
    std::cout << ptr1->description() << std::endl;

    (ptr1 + 1)->setName("BBBB");
    (ptr1 + 1)->setYear(2024);
    (ptr1 + 1)->setWeight(2670000);
    std::cout << (ptr1 + 1)->description() << std::endl;

    for (int i = 0; i < NUM_CARGO_SHIP; ++i)
    {
        (ptr1 + i)->display();
    }

    delete[] ptr1;
    ptr1 = nullptr;

    CruiseShip *ptr2 = new CruiseShip[2];
    ptr2->setName("CCCCCC");
    ptr2->setYear(1995);
    ptr2->setnumOfPass(20000);
    std::cout << ptr2->description() << std::endl;

    (ptr2 + 1)->setName("DDDDDD");
    (ptr2 + 1)->setYear(2024);
    (ptr2 + 1)->setnumOfPass(45600);
    std::cout << (ptr2 + 1)->description() << std::endl;

    for (int i = 0; i < NUM_CRUISE_SHIP; ++i)
    {
        (ptr2 + i)->display();
    }

    delete[] ptr2;
    ptr2 = nullptr;

}
