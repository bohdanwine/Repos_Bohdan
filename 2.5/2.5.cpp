#include <iostream>
using namespace std;

int main() {
    int k;

    cout << "Vvedit dodatnye tsele chislo k: ";
    cin >> k;

    double y = (1.0 / k) + (1.0 / (k * k)) + (1.0 / (k * k * k));

    cout << "y = " << y << endl;
    return 0;
}
