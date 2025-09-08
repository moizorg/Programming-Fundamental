#include <iostream>
using namespace std;

// Function prototype
long long power(int *a, int *b);

int main() {
    int base, exp;
    cout << "Enter base: ";
    cin >> base;
    cout << "Enter exponent: ";
    cin >> exp;
    cout << base << "^" << exp << " = " << power(&base, &exp) << endl;
    return 0;
}

// Function to calculate power using pointers
long long power(int *a, int *b) {
    long long result = 1;
    for(int i = 0; i < *b; i++)
        result *= *a;
    return result;
}
