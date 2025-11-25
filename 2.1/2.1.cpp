#include <iostream>
using namespace std;
int main()
{
	int n;
	cout << "Vvedit n:";
	cin >> n;
	n >= 33 && n <= 255
		? cout << char(n) << " " << n << endl
		: cout << "Your number less than 33, or more than 255\a" << endl;
	return 0;
}