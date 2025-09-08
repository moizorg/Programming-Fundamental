#include <iostream>
using namespace std;

int main() {
    float km;

    // Input distance in kilometers
    cout << "Enter distance between two cities (in km): ";
    cin >> km;

    // Convert and display in other units
    cout << "Meters = " << km * 1000 << endl;
    cout << "Feet = " << km * 3280.84 << endl;
    cout << "Inches = " << km * 39370.1 << endl;
    cout << "Centimeters = " << km * 100000 << endl;
    return 0;
}
