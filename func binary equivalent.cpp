#include <iostream>
using namespace std;

void binary(int n) {
    if(n == 0) return;
    binary(n / 2);
    cout << n % 2;
}

int main() {
    int num;
    cout << "Enter a positive integer: ";
    cin >> num;

    cout << "Binary equivalent: ";
    binary(num);
    cout << endl;
    return 0;
}
