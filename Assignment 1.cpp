#include <iostream>

using namespace std;
int main() {
double pf;
	cout << "Enter power factor (0 to 1):";
	cin >> pf;
	
	if (pf < 0 || pf > 1)
	cout << "Invalied power factor" << "end";
	else if (pf < 0.50)
	cout << "poor power factor " << "end";
	else if (pf < 0.80)
	cout << "fair power factor" << "end";
	else if (pf < 0.95)
	cout << "good power factor" << "end";
	else
	cout << "Excellent power factor" << "end";
	
	return 0;
}
