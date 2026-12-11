#include <iostream>
#include <string>

using namespace std;

int main()
{
    int num = -99;
    //Write C++ code here
    std::cout << "num = " << num << std::endl;
    std::cout << "&num = " << &num << std::endl;

    //C++ 11/17
    int *ptr{nullptr}; //C++ 98: int *ptr = NULL
    ptr = &num;
    std::cout << "*ptr = " << *ptr << std::endl;
    std::cout << "ptr = " << ptr << std::endl;

    int arr[] = {1,2,3,4,5};
    ptr = &arr[2];

    std::cout << "arr[2] = " << arr[2] << std::endl;
    std::cout << "&arr[2] = " << &arr[2] << std::endl;
    std::cout << "*ptr = " << *ptr << std::endl;
    std::cout << "ptr holds address = " << ptr << std::endl;
    *ptr = 10;
    std::cout <<"arr[2} = " << arr[2] << std::endl;
    ptr = &arr[3];

    std::cout << "*arr = " << *arr << std::endl;
    std::cout << "arr = " << arr << std::endl;
    std::cout << "arr = " << &arr[0] << std::endl;

    std::cout << "*(arr+2) = " << *(arr +  2) << std::endl;

    std::string name = "mike";
    std::string name1 = "sally";
    std::string *ptr1 = &name;


    //string *ptr = &name;
    std::cout << ptr1 << std::endl;//outputs the memory address of 'name'
    std::cout << *ptr1 << std::endl;//outputs the value "mike"

    return 0;
}
