#include <iostream>
#include <cmath>
using namespace std;

double areaOfTriangle(double a, double b, double c) {
    double s = (a + b + c) / 2;
    return sqrt(s * (s - a) * (s - b) * (s - c));
}

int main() {
    double a, b, c;
    cout << "Enter sides of triangle: ";
    cin >> a >> b >> c;

    cout << "Area of triangle = " << areaOfTriangle(a, b, c) << endl;
    return 0;
}
