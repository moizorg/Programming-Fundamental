#include <iostream>
using namespace std;

int main() {
    int num, sum, digit, temp;
    cout << "Armstrong numbers between 1 and 500 are:\n";

    for (num = 1; num <= 500; num++) {
        sum = 0;
        temp = num;
        while (temp > 0) {
            digit = temp % 10;
            sum += digit * digit * digit;
            temp /= 10;
        }
        if (sum == num) {
            cout << num << " ";
        }
    }
    cout << endl;
    return 0;
}
