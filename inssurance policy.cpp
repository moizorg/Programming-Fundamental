#include <iostream>
using namespace std;

int main() {
    char health, location, gender;
    int age;

    cout << "Enter Health (E = Excellent, P = Poor): ";
    cin >> health;
    cout << "Enter Age: ";
    cin >> age;
    cout << "Enter Location (C = City, V = Village): ";
    cin >> location;
    cout << "Enter Gender (M = Male, F = Female): ";
    cin >> gender;

    if (health == 'E' && (age >= 25 && age <= 35) && location == 'C' && gender == 'M') {
        cout << "Premium = Rs.4 per thousand\nMax Policy = Rs.2 Lakhs" << endl;
    } else if (health == 'E' && (age >= 25 && age <= 35) && location == 'C' && gender == 'F') {
        cout << "Premium = Rs.3 per thousand\nMax Policy = Rs.1 Lakh" << endl;
    } else if (health == 'P' && (age >= 25 && age <= 35) && location == 'V' && gender == 'M') {
        cout << "Premium = Rs.6 per thousand\nMax Policy = Rs.10,000" << endl;
    } else {
        cout << "Person is NOT Insured" << endl;
    }

    return 0;
}
