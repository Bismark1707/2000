
#include <iostream>
using namespace std;

int main() {
    double reading, sum = 0;
    int count = 0;

    cout << "Enter 12 sensor readings (999 = faulty):" << endl;
    for (int i = 1; i <= 12; i++) {
        cout << "Reading " << i << ": ";
        cin >> reading;

        if (reading == 999) {
            cout << "Faulty reading skipped." << endl;
            continue;
        }

        sum += reading;
        count++;
    }

    if (count > 0)
        cout << "\nAverage of Valid Readings = " << sum / count << endl;
    else
        cout << "\nNo valid readings recorded." << endl;

    return 0;
}


