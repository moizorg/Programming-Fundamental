#include <iostream>
using namespace std;

int main() {
    double i, x;
    int y;

    cout << "y\tx\ti\n";
    for (y = 1; y <= 6; y++) {
        for (x = 5.5; x <= 12.5; x += 0.5) {
            i = 2 + (y + 0.5 * x);
            cout << y << "\t" << x << "\t" << i << endl;
        }
    }
    return 0;
}
