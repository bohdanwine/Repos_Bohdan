#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Vvedit n (0-10): ";
    cin >> n;

    (n >= 0 && n <= 10)
        ? cout << "8^" << n << " = " << (1 << (3 * n)) << endl
        : cout << "Error" << endl;

    return 0;
}
