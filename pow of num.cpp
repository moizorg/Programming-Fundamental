#include <iostream>
using namespace std;

int main() {
    int base, exp;
    long long result = 1;

    cout << "Enter base: ";
    cin >> base;
    cout << "Enter exponent: ";
    cin >> exp;

    for (int i = 1; i <= exp; i++) {
        result *= base;
    }

    cout << base << " raised to the power " << exp << " = " << result << endl;
    return 0;
}
