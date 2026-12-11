#include <iostream>
#include <memory>

using namespace std;

void getOrder(int& donuts) {
    cout << "How many donuts do you want? ";
    cin >> donuts;
    cout << "You ordered " << donuts << " donuts." << endl;
}

int main() {
    // Raw pointer example
    {
        int* donuts = new int(0);
        getOrder(*donuts);
        cout << "Raw pointer reports: " << *donuts << " donuts ordered." << endl;
        delete donuts;
    }

    // Shared pointer example
    {
        shared_ptr<int> donuts = make_shared<int>(0);
        getOrder(*donuts);
        cout << "Shared pointer reports: " << *donuts << " donuts ordered." << endl;
    }

    // Unique pointer example
    {
        unique_ptr<int> donuts = make_unique<int>(0);
        getOrder(*donuts);
        cout << "Unique pointer reports: " << *donuts << " donuts ordered." << endl;
    }

    return 0;
}
