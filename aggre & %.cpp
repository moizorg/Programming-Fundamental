#include <iostream>
using namespace std;

int main() {
    float m1, m2, m3, m4, m5, total, percent;

    // Input marks of 5 subjects
    cout << "Enter marks in 5 subjects: ";
    cin >> m1 >> m2 >> m3 >> m4 >> m5;

    // Calculate total and percentage
    total = m1 + m2 + m3 + m4 + m5;
    percent = (total / 500) * 100;

    // Display result
    cout << "Aggregate Marks = " << total << endl;
    cout << "Percentage = " << percent << "%" << endl;
    return 0;
}
