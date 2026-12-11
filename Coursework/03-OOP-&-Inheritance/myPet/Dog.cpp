#include "Dog.hpp"
#include <iostream>

Dog::Dog() : name(""), age(0){}

Dog::Dog(const std::string &newName, int newAge) : name(newName), age(newAge){}

void Dog::setName(const std::string &newName)
{
    name = (!newName.empty()) ? newName : name;
    if (newName.empty())
        {
            std::cout << "Dog::setName::Error: Name cannot be empty" << std::endl;
        }
}

std::string Dog::getName() const
{
    return name;
}

void Dog::setAge(const int &newAge)
{
    age = (newAge >= 0) ? newAge : age;
    if (newAge < 0)
        {
            std::cout << "Dog::setAge::Error: Age cannot be negative" << std::endl;
        }
}

int Dog::getAge() const
{
    return age;
}

