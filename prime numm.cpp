#include <iostream>
using namespace std;

int main() {
    int n, i = 2, isPrime = 1;
    cout << "Enter a number: ";
    cin >> n;

    while (i <= n / 2) {
        if (n % i == 0) {
            isPrime = 0;
            break;
        }
        i++;
    }

    if (n <= 1) 
        cout << "Not a prime number";
    else if (isPrime) 
        cout << "Prime number";
    else 
        cout << "Not a prime number";

    return 0;
}
