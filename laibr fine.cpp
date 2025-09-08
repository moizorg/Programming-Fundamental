#include <iostream>
using namespace std;

int main() {
    int days;
    cout << "Enter number of days late: ";
    cin >> days;

    if (days <= 5)
        cout << "Fine = 50 paise" << endl;
    else if (days <= 10)
        cout << "Fine = Rs.1" << endl;
    else if (days <= 30)
        cout << "Fine = Rs.5" << endl;
    else
        cout << "Membership Cancelled!" << endl;

    return 0;
}
