#include <iostream>
using namespace std;

int main() {
    float l, b, r;

    // Input rectangle dimensions
    cout << "Enter length and breadth of rectangle: ";
    cin >> l >> b;

    // Input circle radius
    cout << "Enter radius of circle: ";
    cin >> r;

    // Rectangle area and perimeter
    cout << "Rectangle Area = " << l * b << endl;
    cout << "Rectangle Perimeter = " << 2 * (l + b) << endl;

    // Circle area and circumference
    cout << "Circle Area = " << 3.1416 * r * r << endl;
    cout << "Circle Circumference = " << 2 * 3.1416 * r << endl;
    return 0;
}
