#include <iostream>
using namespace std;

int main() {
    float sp, profit, cp;

    // Input total selling price and profit
    cout << "Enter total selling price of 15 items: ";
    cin >> sp;
    cout << "Enter total profit: ";
    cin >> profit;

    // Cost price of one item
    cp = (sp - profit) / 15;

    // Display result
    cout << "Cost Price of one item = " << cp << endl;
    return 0;
}
