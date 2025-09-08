#include <iostream>
using namespace std;

// Function prototype
long long factorial(int *n);

int main() {
    int num;
    cout << "Enter an integer: ";
    cin >> num;
    cout << "Factorial of " << num << " = " << factorial(&num) << endl;
    return 0;
}

// Function to calculate factorial using pointers
long long factorial(int *n) {
    long long fact = 1;
    for(int i = 1; i <= *n; i++)
        fact *= i;
    return fact;
}
