
#include <iostream>
using namespace std;

int main() {
    double voltage, current, power;
    char answer;

    do {
        cout << "\nEnter voltage (V): ";
        cin >> voltage;
        cout << "Enter current (A): ";
        cin >> current;
        power = voltage * current;
        cout << "DC Power = " << power << " W" << endl;
        cout << "Perform another calculation? (Y/N): ";
        cin >> answer;
    } while (answer == 'Y' || answer == 'y');

    cout << "Programme ended." << endl;

    return 0;
}
