#include <iostream>
using namespace std;

int main() {
    int hours, overtime;
    float pay;
    for (int i = 1; i <= 10; i++) {
        cout << "Enter hours worked by employee " << i << ": ";
        cin >> hours;

        if (hours > 40) {
            overtime = hours - 40;
            pay = overtime * 12.0;
            cout << "Employee " << i << " overtime pay = Rs. " << pay << endl;
        } else {
            cout << "Employee " << i << " has no overtime pay." << endl;
        }
    }
    return 0;
}
