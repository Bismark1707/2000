
#include <iostream>
using namespace std;

int main() {
    double reading;

    cout << "Insulation Resistance Test (up to 10 readings):" << endl;
    for (int i = 1; i <= 10; i++) {
        cout << "Enter reading " << i << " (MO): ";
        cin >> reading;

        if (reading < 1) {
            cout << "Insulation failure detected. Test stopped." << endl;
            break;
        } else {
            cout << "Insulation reading acceptable." << endl;
        }
    }

    return 0;
}


