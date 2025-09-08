#include <iostream>
using namespace std;

int main() {
    int num, first, last;

    // Input 4-digit number
    cout << "Enter a 4-digit number: ";
    cin >> num;

    // Extract last digit
    last = num % 10;

    // Extract first digit
    first = num / 1000;

    // Display sum
    cout << "Sum of first and last digit = " << first + last << endl;
    return 0;
}
