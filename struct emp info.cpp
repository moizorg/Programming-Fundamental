#include <iostream>
#include <string>
using namespace std;

struct Date {
    int d, m, y;
};

struct Employee {
    int code;
    string name;
    Date doj;
};

int main() {
    Employee e[3] = {
        {1, "Ravi", {10, 5, 2019}},
        {2, "Anita", {12, 8, 2022}},
        {3, "Sohan", {1, 1, 2020}}
    };

    Date current;
    cout << "Enter current date (dd mm yyyy): ";
    cin >> current.d >> current.m >> current.y;

    cout << "\nEmployees with tenure >= 3 years:\n";
    for (int i = 0; i < 3; i++) {
        int years = current.y - e[i].doj.y;
        if (years > 3 || (years == 3 && current.m >= e[i].doj.m && current.d >= e[i].doj.d))
            cout << e[i].name << endl;
    }
    return 0;
}
