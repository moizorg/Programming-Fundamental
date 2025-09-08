#include <iostream>
using namespace std;

int main() {
    int num, rev = 0, temp;

    // Input number
    cout << "Enter a 5-digit number: ";
    cin >> num;

    temp = num;

    // Reverse number
    while (temp > 0) {
        rev = rev * 10 + (temp % 10);
        temp /= 10;
    }

    cout << "Reversed number = " << rev << endl;

    if (rev == num)
        cout << "The number is a Palindrome" << endl;
    else
        cout << "The number is NOT a Palindrome" << endl;

    return 0;
}
