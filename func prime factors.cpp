#include <iostream>
using namespace std;

// Iterative version
void primeFactors(int n) {
    cout << "Prime factors: ";
    for(int i = 2; i <= n; i++) {
        while(n % i == 0) {
            cout << i << " ";
            n /= i;
        }
    }
    cout << endl;
}

// Recursive version
void primeFactorsRec(int n, int i = 2) {
    if(n == 1) return;
    if(n % i == 0) {
        cout << i << " ";
        primeFactorsRec(n / i, i);
    } else {
        primeFactorsRec(n, i + 1);
    }
}

int main() {
    int num;
    cout << "Enter a positive integer: ";
    cin >> num;

    primeFactors(num);
    cout << "Recursive prime factors: ";
    primeFactorsRec(num);
    cout << endl;
    return 0;
}
