#include <iostream>
#include <limits>
using namespace std;

int main() {
    int n, num;
    int smallest = INT_MAX, largest = INT_MIN;

    cout << "Enter number of elements: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Enter number " << i + 1 << ": ";
        cin >> num;

        if (num < smallest) smallest = num;
        if (num > largest) largest = num;
    }

    cout << "Range = " << largest - smallest << endl;
    return 0;
}
