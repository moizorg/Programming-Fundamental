#include <iostream>
using namespace std;

void binaryNonRec(int n) {
    int bin[32], i = 0;
    while(n > 0) {
        bin[i++] = n % 2;
        n /= 2;
    }
    for(int j = i - 1; j >= 0; j--)
        cout << bin[j];
}

int main() {
    int num;
    cout << "Enter a decimal integer: ";
    cin >> num;

    cout << "Binary equivalent: ";
    binaryNonRec(num);
    cout << endl;
    return 0;
}
