#include <iostream>
using namespace std;

int main() {
    int num, rev = 0;

    // Input 5-digit number
    cout << "Enter a 5-digit number: ";
    cin >> num;

    // Reverse number logic
    while(num > 0) {
        rev = rev * 10 + (num % 10);
        num /= 10;
    }

    // Display reversed number
    cout << "Reversed number = " << rev << endl;
    return 0;
}
