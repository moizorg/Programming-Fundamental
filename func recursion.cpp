#include <iostream>
using namespace std;

int sumOfDigitsRec(int num) {
    if(num == 0)
        return 0;
    return (num % 10) + sumOfDigitsRec(num / 10);
}

int main() {
    int num;
    cout << "Enter a 5-digit number: ";
    cin >> num;

    cout << "Sum of digits (with recursion) = " << sumOfDigitsRec(num) << endl;
    return 0;
}
