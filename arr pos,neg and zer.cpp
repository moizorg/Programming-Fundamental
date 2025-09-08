#include <iostream>
using namespace std;

int main() {
    int arr[25];
    int positive = 0, negative = 0, even = 0, odd = 0;

    cout << "Enter 25 numbers: ";
    for (int i = 0; i < 25; i++) {
        cin >> arr[i];

        if (arr[i] > 0) positive++;
        else if (arr[i] < 0) negative++;

        if (arr[i] % 2 == 0) even++;
        else odd++;
    }

    cout << "Positive numbers: " << positive << endl;
    cout << "Negative numbers: " << negative << endl;
    cout << "Even numbers: " << even << endl;
    cout << "Odd numbers: " << odd << endl;

    return 0;
}
