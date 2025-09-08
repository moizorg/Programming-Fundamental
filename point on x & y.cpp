#include <iostream>
using namespace std;

int main() {
    int x, y;

    // Input point
    cout << "Enter point (x, y): ";
    cin >> x >> y;

    if (x == 0 && y == 0)
        cout << "Point is at Origin" << endl;
    else if (x == 0)
        cout << "Point lies on Y-axis" << endl;
    else if (y == 0)
        cout << "Point lies on X-axis" << endl;
    else
        cout << "Point lies neither on X nor Y axis" << endl;

    return 0;
}
