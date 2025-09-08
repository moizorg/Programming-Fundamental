#include <iostream>
using namespace std;

long factorial(int n) {
    long f = 1;
    for (int i = 1; i <= n; i++) f *= i;
    return f;
}

int main() {
    double sum = 0;
    for (int i = 1; i <= 7; i++) {
        sum += (double)i / factorial(i);
    }
    cout << "Sum of series = " << sum << endl;
    return 0;
}
