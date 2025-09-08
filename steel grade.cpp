#include <iostream>
using namespace std;

int main() {
    int hardness, tensile;
    float carbon;

    cout << "Enter Hardness: ";
    cin >> hardness;
    cout << "Enter Carbon Content: ";
    cin >> carbon;
    cout << "Enter Tensile Strength: ";
    cin >> tensile;

    if (hardness > 50 && carbon < 0.7 && tensile > 5600)
        cout << "Grade = 10" << endl;
    else if (hardness > 50 && carbon < 0.7)
        cout << "Grade = 9" << endl;
    else if (carbon < 0.7 && tensile > 5600)
        cout << "Grade = 8" << endl;
    else if (hardness > 50 && tensile > 5600)
        cout << "Grade = 7" << endl;
    else if (hardness > 50 || carbon < 0.7 || tensile > 5600)
        cout << "Grade = 6" << endl;
    else
        cout << "Grade = 5" << endl;

    return 0;
}
