#include <iostream>
#include "Credit.hpp"
#include "Check.hpp"

using namespace std;
using namespace payment;

int main()
{
    Credit *creditArray = new Credit[2];
    Check *checkArray = new Check[4];

    for (int i = 0; i < 2; ++i)
    {
        string name, expDate;
        int accNumber;
        double total;

        cout << "Enter name for Credit " << i +1 << ": ";
        cin >> name;
        creditArray[i].setName(name);

        cout << "Enter account number for Credit " << i +1 << ": ";
        cin >> accNumber;
        creditArray[i].setAccNumber(accNumber);

        cout << "Enter expiration date for Credit " << i +1 << ": ";
        cin >> expDate;
        creditArray[i].setExpDate(expDate);

        cout << "Enter total for Credit " << i +1 << ": ";
        cin >> total;
        creditArray[i].setTotal(total);

        for(int i = 0; i < 4; ++i)
        {
            string name, bankName;
            int accNumber;
            double total;

            cout << "Enter name for Check " << i + 1 << ": ";
            cin >> name;
            checkArray[i].setName(name);

            cout << "Enter account number for Check " << i + 1 << ": ";
            cin >> accNumber;
            checkArray[i].setAccNumber(accNumber);

            cout << "Enter bank name for Check " << i + 1 << ": ";
            cin >> bankName;
            checkArray[i].setBankName(bankName);

            cout << "Enter total for Check " << i + 1 << ": ";
            cin >> total;
            checkArray[i].setTotal(total);
        }

        cout << "Credit Details; " << endl;
        for(int i = 0; i < 4; ++i)
        {
            checkArray[i].printOrder();
        }

        delete[] creditArray;
        delete[] checkArray;

        return 0;
    }
}
