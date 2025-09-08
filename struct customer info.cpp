#include <iostream>
#include <string>
using namespace std;

struct Customer {
    int acctNo;
    string name;
    float balance;
};

// (a) Print customers with balance < 100
void lowBalance(Customer c[], int n) {
    cout << "\nCustomers with balance < 100:\n";
    for (int i = 0; i < n; i++) {
        if (c[i].balance < 100)
            cout << c[i].acctNo << " " << c[i].name << endl;
    }
}

// (b) Deposit / Withdraw
void transaction(Customer c[], int n, int acct, float amt, int code) {
    for (int i = 0; i < n; i++) {
        if (c[i].acctNo == acct) {
            if (code == 1) {
                c[i].balance += amt;
                cout << "Deposited. New balance: " << c[i].balance << endl;
            } else {
                if (c[i].balance < amt)
                    cout << "Insufficient balance!\n";
                else {
                    c[i].balance -= amt;
                    cout << "Withdrawn. New balance: " << c[i].balance << endl;
                }
            }
            return;
        }
    }
    cout << "Account not found!\n";
}

int main() {
    Customer c[3] = {
        {1, "Ravi", 50},
        {2, "Anita", 500},
        {3, "Sohan", 80}
    };

    lowBalance(c, 3);
    transaction(c, 3, 1, 40, 0); // withdraw
    transaction(c, 3, 2, 100, 1); // deposit
    return 0;
}
