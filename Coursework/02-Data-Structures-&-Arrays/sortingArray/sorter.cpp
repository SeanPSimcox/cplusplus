#include <iostream>
#include "sorter.hpp"

void swap (int &a, int &b)
{
    int temp = a;
    a = b;
    b = temp;
}

int descending()
{
    int arr[] = {2,4,5,0,11,7,3};
    std::cout << "***arr*************\n";
    for( int i = 0; i < 7; ++i)
        {
        std::cout << arr[i] << " ";
        }
    std::cout << std::endl;
    std::cout << "***arr*************\n\n";

        for( int i = 0; i < 7; ++i)
            {
                for(int j = i; j > 0; --j)
                {
                    if(arr[j] > arr[j-1])
                    {
                        swap(arr[j], arr[j - 1]);
                        //int tmp {arr[j]};
                        //arr[j] = arr[j -1];
                        //arr[j-1] = tmp;
                    }
                }
            }

    std::cout << "***arr!!!!*************\n";
    for( int i = 0; i < 7; ++i)
        {
            std::cout << arr[i] << " ";
        }
    std::cout << "***arr*************\n\n";
    std::cout << "Done\n";

    return 0;
}

int ascending()
{
    int arr[] = {2,4,5,0,11,7,3};
    std::cout << "***arr*************\n";
    for( int i = 0; i < 7; ++i)
        {
            std::cout << arr[i] << " ";
        }
    std::cout << std::endl;
    std::cout << "***arr*************\n\n";

        for( int i = 0; i < 7; ++i)
            {
                for(int j = i; j > 0; --j)
                {
                    if(arr[j] < arr[j-1])//order operator
                    {
                        swap(arr[j], arr[j-1]);
                        //int tmp {arr[j]};
                        //arr[j] = arr[j -1];
                        //arr[j-1] = tmp;
                    }
                }
            }

    std::cout << "***arr!!!!*************\n";
    for( int i = 0; i < 7; ++i)
        {
            std::cout << arr[i] << " ";
        }
    std::cout << "***arr*************\n\n";
    std::cout << "Done\n";

    return 0;
}
