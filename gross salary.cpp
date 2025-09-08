#include <iostream>
using namespace std;

int main() {
    float basic, da, hra, gross;

    // Input basic salary
    cout << "Enter Basic Salary: ";
    cin >> basic;

    // Calculate DA (40%) and HRA (20%)
    da = 0.40 * basic;
    hra = 0.20 * basic;

    // Gross salary = basic + DA + HRA
    gross = basic + da + hra;

    // Display result
    cout << "Gross Salary = " << gross << endl;
    return 0;
}
