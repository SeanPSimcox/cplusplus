#include <iostream>

#include "Dog.hpp"

Dog::Dog(const std::string &newColor, int newAge, std::string &newName);
    Animal(newColor, newAge), name{newName}{}

Dog::~Dog(const std::string &newColor, int newAge, std::string &newName){}

void Dog::setName(const std::string newName)
{
    name = newName;
}

std::string Dog::getName()
{
    return name;
}

