#include <iostream>
using namespace std;

int main() {
    const int N = 100;
    int num[N + 1];

    // Step 1: Fill array with numbers 1..100
    for (int i = 1; i <= N; i++) {
        num[i] = i;
    }

    // Step 2: Set multiples of non-zero elements to 0
    for (int i = 2; i <= N; i++) {
        if (num[i] != 0) {
            for (int j = 2 * i; j <= N; j += i) {
                num[j] = 0;
            }
        }
    }

    // Step 3: Print remaining non-zero numbers
    cout << "Prime numbers between 1 and 100: ";
    for (int i = 2; i <= N; i++) {
        if (num[i] != 0)
            cout << num[i] << " ";
    }
    cout << endl;

    return 0;
}
