#include <iostream>
#include <cctype>
#include <algorithm>

using namespace std;

    void getOrder(int &donuts)
    {
        cout << "How many doughnuts do you want? ";
        cin >> donuts;
        cout << donuts << endl;
    }

int main()
{
    int jellyDonuts;
    getOrder(jellyDonuts);

    string town;
    string college;
    int collegeLength;

    town = "Syracuse, NY, USA!";
    string &townRef = town;
    college = "Onondaga Community College";
    string collegeRef = college;//is a ref,also cant be the same name(copy)
    string *collegePtr = &college;//pointer to college
    collegeLength = college.length();


    cout << college << endl;
    cout << "College value: " << college << endl;
    cout << "College's length: " << collegeLength << " characters " << endl;
    cout << collegeRef << endl;
    cout << *collegePtr << endl;//use *collegePtr to access the value
    cout << "The value of *collegePtr is: " << *collegePtr<<endl;

    int stringLength = college.length();

    string change1;

    cout << "The length of the college string is: " << stringLength << endl;

    change1 = *collegePtr;
    transform(change1.begin(), change1.end(), change1.begin(), ::toupper);
    cout << "Original: " << *collegePtr << endl;
    cout << "Uppercase: " << change1 << endl;

    string change2;
    change2 = change1;
    replace(change2.begin(), change2.end(), 'O', '*');//modify change2


    cout << "with 'O': using original " << college <<endl;
    cout << "With 'O': using pointer value " << change1 << endl;
    cout << "With '*': " << change2 << endl;

    //concat change1 and change2 into change3
    string change3 = change1 + "" + change2;
    cout << "Concatenated: " << change3 << endl;

    return 0;
}
