#include <iostream>
#include "func hpp.h"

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
    cout << " ****  " << endl;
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
    cout << "        ";
    initialP();
    cout << '\n';
    cout << "                ";
    initialS();
}
