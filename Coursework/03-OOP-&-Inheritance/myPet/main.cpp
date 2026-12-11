#include <iostream>
#include "Dog.hpp"

using namespace std;

int main()
{
    Dog myDog(std::string("Lora"), 2);
    cout << "My Dog's name is " << myDog.getName() << ". " <<  endl;
    cout << "My Dog's age is " << myDog.getAge() << ". " <<  endl;

    Dog *ptr;
    ptr = &myDog;

    cout << "My Dog's name is " << ptr->getName() << ". " <<  endl;
    cout << "My Dog's age is " << ptr->getAge() << ". " << endl;

    std::string name;
    std::cout << "Enter dog's name: " << std::endl;
    cin >> name;
    ptr->setName(name);

    int age;
    std::cout << "Enter dog's age: " << std::endl;
    cin >> age;
    ptr->setAge(age);

    cout << "MyDog ptr name: " << (*ptr).getName() << endl;
    cout << "MyDog ptr age: " << (*ptr).getAge() << endl;

    cout << "***************Fila**************\n";
    ptr = new Dog("Fila", 13);//use new use delete. Paired together

    if(ptr!= nullptr)
    {
        cout << "MyDog ptr name: " << ptr->getName() << endl;
        cout << "MyDog ptr age: " << (*ptr).getAge() << endl;
    }

    if(ptr == nullptr)
    {
        delete ptr;
    }
    ptr = nullptr;

    Dog arr[3];
    arr[0].setName("Lany");
    arr[0].setAge(10);
    arr[1] = *ptr;
    arr[2] = myDog;

    for(auto &val:arr)//auto finds data type prints through array
    {
        cout << "MyDog name: " << val.getName() << endl;
        cout << "MyDog age: " << val.getAge() << endl;
    }

    if(ptr !== nullptr)
    {
        delete ptr;
    }
    ptr = nullptr;

    Dog *ptr1 = new Dog[3];
    ptr1 = &arr;

    for(int idx = 0; idx < 4 ++idx)//auto finds data type prints through array
    {
        cout << "MyDog name: " << (prt1 + idx)->getName() << endl;
        cout << "MyDog age: " << (prt1 + idx)->getAge() << endl;
    }

    delete [] ptr1;
    ptr1 = nullptr;


    return 0;
}
