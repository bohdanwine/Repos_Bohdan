#include <iostream>
using namespace std;
int main() {
	double x;
	cout << "Vvedit chislo:";
	cin >> x;
	cout << ((x >= 0 && x <= 2) || (x > 7 && x < 11) ? 1 : 0) << endl;
	return 0;
}