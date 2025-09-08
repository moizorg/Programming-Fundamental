#include <iostream>
#include <cmath>
using namespace std;

double distance(double x1, double y1, double x2, double y2) {
    return sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
}

double area(double x1, double y1, double x2, double y2, double x3, double y3) {
    double a = distance(x1, y1, x2, y2);
    double b = distance(x2, y2, x3, y3);
    double c = distance(x3, y3, x1, y1);
    double s = (a + b + c) / 2;
    return sqrt(s * (s - a) * (s - b) * (s - c));
}

bool isInside(double x1, double y1, double x2, double y2,
              double x3, double y3, double x, double y) {
    double A = area(x1, y1, x2, y2, x3, y3);
    double A1 = area(x, y, x2, y2, x3, y3);
    double A2 = area(x1, y1, x, y, x3, y3);
    double A3 = area(x1, y1, x2, y2, x, y);
    return fabs(A - (A1 + A2 + A3)) < 1e-6;
}

int main() {
    double x1, y1, x2, y2, x3, y3, x, y;
    cout << "Enter vertices of triangle A(x1,y1), B(x2,y2), C(x3,y3): ";
    cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3;
    cout << "Enter point (x,y): ";
    cin >> x >> y;

    if(isInside(x1, y1, x2, y2, x3, y3, x, y))
        cout << "Point lies inside the triangle." << endl;
    else
        cout << "Point lies outside the triangle." << endl;

    return 0;
}
