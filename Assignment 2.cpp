#include <iostream>
using namespace std;

int main(){
	double temp;
	cout << "Enter cable temp (degree celsius): ";
	cin >> temp;
	
	if(temp > 70)
	cout << "Cable overheating detected." <<"end";
	else
	cout << "Cable temp is within safe range." <<"end";
	
	return 0;
}
