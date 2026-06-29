
#include <iostream>
using namespace std;

int main() {
    double power, totalLoad = 0;

    cout << "Enter appliance power ratings (up to 20 appliances):" << endl;
    for (int i = 1; i <= 20; i++) {
        cout << "Appliance " << i << " power rating (W): ";
        cin >> power;
        totalLoad += power;

        if (totalLoad > 5000) {
            cout << "Maximum load exceeded. Stop adding appliances." << endl;
            break;
        }
    }

    cout << "Final Total Load = " << totalLoad << " W" << endl;

    return 0;
}
