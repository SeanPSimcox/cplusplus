#ifndef ANIMAL_HPP_INCLUDED
#define ANIMAL_HPP_INCLUDED

#include <string>

class Animal
{
public:
    Animal(const std::string &newColor, int newAge);
    ~Animal();
    void setColor(const std::string &newColor);
    std::string getColor() const;
    int setnewAge(const int newAge);
    int getnewAge() const;
private:
    std::string color;
    int age;
};

#endif // ANIMAL_HPP_INCLUDED
