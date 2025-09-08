#include <iostream>
using namespace std;

int main() {
    int l, b;

    // Input dimensions
    cout << "Enter length and breadth: ";
    cin >> l >> b;

    int area = l * b;
    int peri = 2 * (l + b);

    if (area > peri)
        cout << "Area is greater than Perimeter" << endl;
    else
        cout << "Perimeter is greater than or equal to Area" << endl;

    return 0;
}
