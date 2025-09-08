#include <iostream>
using namespace std;

int main() {
    int year, days = 0;

    // Input year
    cout << "Enter year: ";
    cin >> year;

    // Count total days from 1900 to year-1
    for (int i = 1900; i < year; i++) {
        if ((i % 400 == 0) || (i % 100 != 0 && i % 4 == 0))
            days += 366;
        else
            days += 365;
    }

    // Monday was on 01-01-1900 ? (days % 7) tells weekday
    int day = days % 7;

    cout << "On 1st January " << year << " it was ";
    switch (day) {
        case 0: cout << "Monday"; break;
        case 1: cout << "Tuesday"; break;
        case 2: cout << "Wednesday"; break;
        case 3: cout << "Thursday"; break;
        case 4: cout << "Friday"; break;
        case 5: cout << "Saturday"; break;
        case 6: cout << "Sunday"; break;
    }
    cout << endl;
    return 0;
}
