#include <iostream>
using namespace std;

int main() {
    int amount, n100, n50, n10;

    // Input amount in hundreds
    cout << "Enter amount (in hundreds): ";
    cin >> amount;

    // Convert to actual rupees
    amount *= 100;

    // Count number of notes
    n100 = amount / 100;
    amount %= 100;

    n50 = amount / 50;
    amount %= 50;

    n10 = amount / 10;

    // Display result
    cout << "100 notes = " << n100 << endl;
    cout << "50 notes = " << n50 << endl;
    cout << "10 notes = " << n10 << endl;
    return 0;
}
