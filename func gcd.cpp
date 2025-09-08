#include <iostream>
using namespace std;

int gcd(int a, int b) {
    if(b == 0) return a;
    return gcd(b, a % b);
}

int main() {
    int j, k;
    cout << "Enter two numbers: ";
    cin >> j >> k;

    cout << "GCD = " << gcd(j, k) << endl;
    return 0;
}
