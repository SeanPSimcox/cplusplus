#ifndef ANIMAL_CPP_INCLUDED
#define ANIMAL_CPP_INCLUDED

#include <iostream>
#include "Animal.hpp"

Animal::Animal(const std::string &newColor, int newAge)
{
    std::cout << "Calling Animal::Animal constructor!!!!!" << std::endl;
    color = newColor;
    age = newAge;
}
Animal::~Animal(const std::string &newColor, int newAge){}

    void Animal::setColor(const std::string &newColor){color = newColor;}
    std::string getColor() const {return color;}
    void Animal::setAge(const int newAge){age = newAge;}
    int Animal::getAge() {return age;}

};

#endif // ANIMAL_HPP_INCLUDED
