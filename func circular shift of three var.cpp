#include <iostream>
using namespace std;

void circularShift(int *x, int *y, int *z) {
    int temp = *z;
    *z = *y;
    *y = *x;
    *x = temp;
}

int main() {
    int a, b, c;
    cout << "Enter 3 values: ";
    cin >> a >> b >> c;

    circularShift(&a, &b, &c);

    cout << "After circular shift: x=" << a << " y=" << b << " z=" << c << endl;
    return 0;
}
