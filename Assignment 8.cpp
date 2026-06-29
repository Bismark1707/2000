
#include <iostream>
using namespace std;

int main() {
    double I1, I2, I3, avg;

    for (int set = 1; set <= 6; set++) {
        cout << "\n--- Set " << set << " ---" << endl;
        cout << "Enter Line 1 current (A): ";
        cin >> I1;
        cout << "Enter Line 2 current (A): ";
        cin >> I2;
        cout << "Enter Line 3 current (A): ";
        cin >> I3;
        avg = (I1 + I2 + I3) / 3.0;
        cout << "Average Current for Set " << set << " = " << avg << " A" << endl;
    }

    return 0;
}

// Test 1: Set 1 ? I1=10, I2=12, I3=11 ? Avg = 11 A
// Test 2: Set 1 ? I1=5,  I2=7,  I3=6  ? Avg = 6 A
