#ifndef DOG_HPP_INCLUDED
#define DOG_HPP_INCLUDED

#include "Animal.hpp"

class Dog: public Animal
{
public:
    Dog(const std::string &newColor, int newAge, std::string newName);
    ~Dog();
    void setName(const int newName);
    std::string getName();
private:
    std::string name;
};

#endif // DOG_HPP_INCLUDED
