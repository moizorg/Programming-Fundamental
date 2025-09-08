#include <iostream>
using namespace std;

int main() {
    int stock, order;
    char credit;

    cout << "Enter stock available: ";
    cin >> stock;
    cout << "Enter customer order: ";
    cin >> order;
    cout << "Is credit OK? (Y/N): ";
    cin >> credit;

    if (credit == 'N')
        cout << "Do NOT supply. Intimate customer." << endl;
    else {
        if (order <= stock)
            cout << "Supply full order." << endl;
        else
            cout << "Supply " << stock << " and intimate that balance will be shipped later." << endl;
    }

    return 0;
}
