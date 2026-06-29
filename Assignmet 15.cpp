
#include <iostream>
using namespace std;

int main() {
    double voltage, current, resistance;
    char answer;

    do {
        cout << "\nEnter voltage (V): ";
        cin >> voltage;
        cout << "Enter current (A): ";
        cin >> current;
        resistance = voltage / current;
        cout << "Resistance = " << resistance << " O" << endl;
        cout << "Calculate again? (Y/N): ";
        cin >> answer;
    } while (answer == 'Y' || answer == 'y');

    cout << "Programme ended." << endl;

    return 0;
}


