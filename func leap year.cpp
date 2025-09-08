#include <iostream>
using namespace std;

// Function prototype
bool isLeapYear(int *year);

int main() {
    int year;
    cout << "Enter a year: ";
    cin >> year;
    if(isLeapYear(&year))
        cout << year << " is a Leap Year" << endl;
    else
        cout << year << " is NOT a Leap Year" << endl;
    return 0;
}

// Function to check leap year
bool isLeapYear(int *year) {
    return ((*year % 4 == 0 && *year % 100 != 0) || (*year % 400 == 0));
}
