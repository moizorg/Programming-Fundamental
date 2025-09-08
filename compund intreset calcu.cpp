#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double p, r, a;
    int n, q;

    for (int i = 1; i <= 10; i++) {
        cout << "Enter p, r, n, q: ";
        cin >> p >> r >> n >> q;

        a = p * pow((1 + r / (100 * q)), n * q);
        cout << "Amount = " << a << endl;
    }
    return 0;
}
