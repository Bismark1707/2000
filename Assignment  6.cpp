
#include <iostream>
using namespace std;

int main() {
    int choice;
    double N1, N2, V1, V2, ratio;

    cout << "===== Transformer Calculator Menu =====" << endl;
    cout << "1. Calculate Turns Ratio" << endl;
    cout << "2. Calculate Secondary Voltage" << endl;
    cout << "3. Calculate Primary Voltage" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice) {
        case 1:
            cout << "Enter primary turns (N1): ";
            cin >> N1;
            cout << "Enter secondary turns (N2): ";
            cin >> N2;
            ratio = N1 / N2;
            cout << "Turns Ratio = " << ratio << endl;
            break;
        case 2:
            cout << "Enter primary voltage V1 (V): ";
            cin >> V1;
            cout << "Enter primary turns N1: ";
            cin >> N1;
            cout << "Enter secondary turns N2: ";
            cin >> N2;
            V2 = V1 * N2 / N1;
            cout << "Secondary Voltage V2 = " << V2 << " V" << endl;
            break;
        case 3:
            cout << "Enter secondary voltage V2 (V): ";
            cin >> V2;
            cout << "Enter primary turns N1: ";
            cin >> N1;
            cout << "Enter secondary turns N2: ";
            cin >> N2;
            V1 = V2 * N1 / N2;
            cout << "Primary Voltage V1 = " << V1 << " V" << endl;
            break;
        default:
            cout << "Invalid selection." << endl;
    }

    return 0;
}

// Test 1: choice=1, N1=500, N2=50   ? Turns Ratio = 10
// Test 2: choice=2, V1=230, N1=500, N2=50 ? V2 = 23 V
