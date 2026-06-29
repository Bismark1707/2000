
#include <iostream>
using namespace std;

int main() {
    double wattage, totalPower = 0;

    cout << "Enter wattage for 12 lighting points:" << endl;
    for (int i = 1; i <= 12; i++) {
        cout << "Lighting point " << i << " (W): ";
        cin >> wattage;
        totalPower += wattage;
    }

    cout << "Total Lighting Load = " << totalPower << " W" << endl;

    return 0;
}

// Test 1: All 12 points = 60 W each ? Total = 720 W
// Test 2: Mix of 40W, 60W, 100W  ? Total = sum of entered values
