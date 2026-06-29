
#include <iostream>
using namespace std;

int main() {
    int choice;
    cout << "===== Fuse Selection Menu =====" << endl;
    cout << "1. 5 A Fuse" << endl;
    cout << "2. 10 A Fuse" << endl;
    cout << "3. 13 A Fuse" << endl;
    cout << "4. 20 A Fuse" << endl;
    cout << "5. 32 A Fuse" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice) {
        case 1:
            cout << "5 A Fuse: Suitable for low-power circuits such as doorbells and clocks." << endl;
            break;
        case 2:
            cout << "10 A Fuse: Suitable for lighting circuits and small appliances." << endl;
            break;
        case 3:
            cout << "13 A Fuse: Suitable for general-purpose 3-pin socket outlets." << endl;
            break;
        case 4:
            cout << "20 A Fuse: Suitable for immersion heaters and storage heaters." << endl;
            break;
        case 5:
            cout << "32 A Fuse: Suitable for electric cookers and shower units." << endl;
            break;
        default:
            cout << "Invalid selection. Please choose 1 to 5." << endl;
    }

    return 0;
}

// Test 1: Input 3 ? Output: 13 A Fuse: Suitable for general-purpose 3-pin socket outlets.
// Test 2: Input 5 ? Output: 32 A Fuse: Suitable for electric cookers and shower units.
