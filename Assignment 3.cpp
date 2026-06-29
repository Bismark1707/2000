#include <iostream>
using namespace std;

int maim(){
	double ratedcurrent, startingcurrent;
	cout << "Enter rated curret(A):";
	cin >> ratedcurrent;
	cout << "Enter starting current(A):";
	cin >> startingcurrent;
	
	if (startingcurrent > 3 * ratedcurrent)
	cout << "High starting current. Use proper motor starter." <<"end";
	else
	cout << "starting current is acceptable." <<"end";
	
	return 0;
}
