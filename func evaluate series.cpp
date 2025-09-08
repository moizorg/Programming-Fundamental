#include <iostream>
#include <cmath>
using namespace std;

double series(double x, int n) {
    if(n == 1) return sin(x);
    int k = 2 * n - 1;
    double term = pow(-1, n - 1) * pow(x, k) / tgamma(k + 1);
    return term + series(x, n - 1);
}

int main() {
    double x;
    cout << "Enter value of x (in radians): ";
    cin >> x;

    double result = series(x, 4); // up to x^7/7!
    cout.precision(5);
    cout << "Series result = " << fixed << result << endl;
    return 0;
}
