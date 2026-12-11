#include <iostream>
#include <string>

using namespace std;

struct Car
{
    Car() {}
    string make;
    int year;
    string color;
    double price;

    // Constructor
    Car(const string &makeNew, int yearNew, const string &colorNew, double priceNew)
    {
        make = makeNew;
        year = yearNew;
        color = colorNew;
        price = priceNew;
    }

    // Display function
    void Display()
    {
        cout << "***********Car************" << endl;
        cout << "Make: " << make << endl;
        cout << "Year: " << year << endl;
        cout << "Color: " << color << endl;
        cout << "Price: " << price << endl;
    }
};

int main()
{


    Car car1 = {"Subaru", 2024, "blue", 26000};
    cout << "***********Car1************" << endl;
    cout << "make:" << car1.make << endl;
    cout << "year:" << car1.year << endl;
    cout << "color:" << car1.color << endl;
    cout << "price:" << car1.price << endl;

    car1.Display();

    /**
    Car car2;
    cout << "***********Car2************" << endl;
    cout << "Enter make:" << endl;
    cin >>  car2.make;
    cout << "year:" << endl;
    cin >> car2.year;
    cout << "color:" << endl;
    cin >> car2.color;
    cout << "price:" << endl;
    cin >> car2.price;

    //Car car2 = {"Mazda", 2024, "blue", 26000};
    cout << "***********Car1************" << endl;
    cout << "make:" << car1.make << endl;
    cout << "year:" << car1.year << endl;
    cout << "color:" << car1.color << endl;
    cout << "price:" << car1.price << endl;
    */

    Car *ptr;
    ptr = &car1;
    cout << "**************Car1************" << endl;
    cout << "make:" << ptr->make << endl;
    cout << "year:" << ptr->year << endl;
    cout << "color:" << ptr->color << endl;
    cout << "price:" << ptr->price << endl;

    cout << "**************Car1************" << endl;
    cout << (*ptr).make << endl;

    return 0;


}
