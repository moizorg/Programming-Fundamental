#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double x, sum = 0, term;
    cout << "Enter value of x: ";
    cin >> x;

    for (int i = 1; i <= 7; i++) {
        term = pow(x - 1, i) / i;
        if (i % 2 == 0) sum -= term;
        else sum += term;
    }

    cout << "Approx ln(" << x << ") = " << sum << endl;
    return 0;
}
