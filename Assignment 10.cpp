
#include <iostream>
using namespace std;

int main() {
    double power, time, energy, totalEnergy = 0;

    cout << "Enter power (W) and usage time (h) for 8 appliances:" << endl;
    for (int i = 1; i <= 8; i++) {
        cout << "\nAppliance " << i << ":" << endl;
        cout << "  Power rating (W): ";
        cin >> power;
        cout << "  Usage time (h): ";
        cin >> time;
        energy = power * time;
        totalEnergy += energy;
        cout << "  Energy = " << energy << " Wh" << endl;
    }

    cout << "\nTotal Energy Consumed by All Appliances = " << totalEnergy << " Wh" << endl;

    return 0;
}

// Test 1: Appliance 1 = 1000W × 2h = 2000 Wh, etc.
// Test 2: All 100W × 1h = 800 Wh total
