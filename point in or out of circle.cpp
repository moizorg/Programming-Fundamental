#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int x, y, cx, cy, r;
    
    // Input circle center and radius
    cout << "Enter circle center (x, y): ";
    cin >> cx >> cy;
    cout << "Enter radius: ";
    cin >> r;

    // Input point coordinates
    cout << "Enter point (x, y): ";
    cin >> x >> y;

    // Distance from center to point
    float dist = sqrt(pow(x - cx, 2) + pow(y - cy, 2));

    if (dist < r)
        cout << "Point lies inside the circle" << endl;
    else if (dist == r)
        cout << "Point lies on the circle" << endl;
    else
        cout << "Point lies outside the circle" << endl;

    return 0;
}
