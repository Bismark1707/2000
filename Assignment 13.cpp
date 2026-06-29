
#include <iostream>
using namespace std;

int main() {
    double resistance;

    cout << "Enter earth resistance reading (O): ";
    cin >> resistance;

    while (resistance <= 5) {
        cout << "Resistance acceptable: " << resistance << " O" << endl;
        cout << "Enter next resistance reading (O): ";
        cin >> resistance;
    }

    cout << "Earth resistance too high. Improve earthing system." << endl;

    return 0;
}


