#include <iostream>
using namespace std;

int main() {
    float cp, sp;

    // Input cost price and selling price
    cout << "Enter Cost Price: ";
    cin >> cp;
    cout << "Enter Selling Price: ";
    cin >> sp;

    if (sp > cp) {
        cout << "Profit = " << sp - cp << endl;
    } else if (cp > sp) {
        cout << "Loss = " << cp - sp << endl;
    } else {
        cout << "No Profit No Loss" << endl;
    }
    return 0;
}
