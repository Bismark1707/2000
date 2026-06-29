
#include <iostream>
using namespace std;

int main() {
    int result, passed = 0, failed = 0;

    cout << "Enter test result for 15 components (1 = Pass, 0 = Fail):" << endl;
    for (int i = 1; i <= 15; i++) {
        cout << "Component " << i << ": ";
        cin >> result;
        if (result == 1)
            passed++;
        else
            failed++;
    }

    cout << "\nNumber of Components Passed: " << passed << endl;
    cout << "Number of Components Failed: " << failed << endl;

    return 0;
}


