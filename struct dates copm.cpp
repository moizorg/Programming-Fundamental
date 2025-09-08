#include <iostream>
using namespace std;

struct Date {
    int d,m,y;
};

int main() {
    Date d1, d2;
    cout << "Enter first date (dd mm yyyy): ";
    cin >> d1.d >> d1.m >> d1.y;
    cout << "Enter second date (dd mm yyyy): ";
    cin >> d2.d >> d2.m >> d2.y;

    if (d1.d==d2.d && d1.m==d2.m && d1.y==d2.y)
        cout << "Equal\n";
    else
        cout << "Unequal\n";
    return 0;
}
