#include <iostream>
#include "func.hpp"

using namespace std;

void initialS()
{
    cout << "  ***  " << endl;
    cout << " *   * " << endl;
    cout << " *     " << endl;
    cout << "  *    " << endl;
    cout << "   *   " << endl;
    cout << "    *  " << endl;
    cout << "     * " << endl;
    cout << " *   * " << endl;
    cout << "  ***  " << endl;
}

void initialP()
{
    cout << " ****  " << endl;//add \t
    cout << " *   * " << endl;
    cout << " *   * " << endl;
    cout << " *   * " << endl;
    cout << " ****  " << endl;
    cout << " *     " << endl;
    cout << " *     " << endl;
    cout << " *     " << endl;
    cout << " *     " << endl;
}

void printInitials()
{
    initialS();
    cout << '\n';
    initialP();
    cout << '\n';
    initialS();
}
