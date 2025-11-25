#include <iostream>
using namespace std;

int main() {
    unsigned int k;
    int m, n;

    cout << "k: ";
    cin >> k;

    cout << "m: ";
    cin >> m;

    cout << "n: ";
    cin >> n;

    unsigned int bitm = (k >> m) & 1;
    unsigned int bitn = (k >> n) & 1;
    unsigned int bit = bitm ^ bitn;

    unsigned int c = bit * ((1 << m) | (1 << n));
    k = k ^ c;

    cout << "Result: " << k << endl;

    return 0;
}
