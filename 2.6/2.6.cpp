#include <iostream>
using namespace std;

int main() {
    double x, y;

    cout << "Vvedit x: ";
    cin >> x;

    y = (x < -1)
        ? (4 + 1.0 / (x * x * x) - 1.0 / (x * x * x * x))
        : (x <= 0)
        ? ((x + 3) * (x * x + 5))
        : (x - x * x * x);

    cout << "y = " << y << endl;
    return 0;
}
