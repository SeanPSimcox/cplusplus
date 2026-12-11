#ifndef DOG_HPP_INCLUDED
#define DOG_HPP_INCLUDED

#include <string>

class Dog
{
public:
    Dog();
    Dog(const std::string &newName, int newAge);

    void setName(const std::string &newName);
    std::string getName() const;
    void setAge(const int &newAge);
    int getAge() const;

private:
    std::string name;
    int age;
};


#endif // DOG_HPP_INCLUDED
