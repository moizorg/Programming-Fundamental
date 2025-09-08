#include <iostream>
using namespace std;

int main() {
    cout << "Prime numbers from 1 to 300:\n";
    for (int num = 2; num <= 300; num++) {
        bool isPrime = true;
        for (int i = 2; i <= num / 2; i++) {
            if (num % i == 0) {
                isPrime = false;
                break; // not prime
            }
        }
        if (isPrime)
            cout << num << " ";
    }
    return 0;
}
