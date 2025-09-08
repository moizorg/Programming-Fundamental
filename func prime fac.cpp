#include <iostream>
using namespace std;

// Function prototype
void primeFactors(int *n);

int main() {
    int num;
    cout << "Enter a positive integer: ";
    cin >> num;
    cout << "Prime factors of " << num << " are: ";
    primeFactors(&num);
    cout << endl;
    return 0;
}

// Function to find prime factors
void primeFactors(int *n) {
    int num = *n;
    while(num % 2 == 0) {
        cout << 2 << " ";
        num /= 2;
    }
    for(int i = 3; i*i <= num; i += 2) {
        while(num % i == 0) {
            cout << i << " ";
            num /= i;
        }
    }
    if(num > 2)
        cout << num << " ";
}
