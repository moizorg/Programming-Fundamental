#include <iostream>
using namespace std;

int main() {
    int num, digit, newnum = 0, place = 1;

    // Input 5-digit number
    cout << "Enter a 5-digit number: ";
    cin >> num;

    // Add 1 to each digit
    while(num > 0) {
        digit = (num % 10 + 1) % 10;  // If 9 ? becomes 0
        newnum = digit * place + newnum;
        place *= 10;
        num /= 10;
    }

    // Display new number
    cout << "New number = " << newnum << endl;
    return 0;
}
