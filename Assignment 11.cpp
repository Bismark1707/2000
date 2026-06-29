
#include <iostream>
using namespace std;

int main() {
    double temp;

    cout << "Enter motor temperature reading (°C): ";
    cin >> temp;

    while (temp <= 90) {
        cout << "Reading accepted: " << temp << " °C" << endl;
        cout << "Enter next temperature reading (°C): ";
        cin >> temp;
    }

    cout << "Motor temperature unsafe. Stop motor test." << endl;

    return 0;
}


