
#include <iostream>
using namespace std;

int main() {
    double reading, total = 0;

    cout << "Enter 10 power readings from monitoring system:" << endl;
    for (int i = 1; i <= 10; i++) {
        cout << "Reading " << i << " (W): ";
        cin >> reading;

        if (reading < 0) {
            cout << "Invalid reading skipped." << endl;
            continue;
        }

        total += reading;
    }

    cout << "\nTotal of Valid Power Readings = " << total << " W" << endl;

    return 0;
}


