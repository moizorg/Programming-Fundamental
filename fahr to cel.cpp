#include <iostream>
using namespace std;

int main() {
    float f, c;

    // Input temperature in Fahrenheit
    cout << "Enter temperature in Fahrenheit: ";
    cin >> f;

    // Conversion formula
    c = (f - 32) * 5.0 / 9.0;

    // Display result
    cout << "Temperature in Celsius = " << c << endl;
    return 0;
}
