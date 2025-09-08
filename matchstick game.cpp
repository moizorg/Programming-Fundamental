#include <iostream>
using namespace std;

int main() {
    int matchsticks = 21, user, computer;

    cout << "Matchstick Game: Total = 21\n";
    cout << "Rule: Pick 1 to 4 matchsticks. Whoever picks the last loses.\n";

    while (matchsticks > 1) {
        cout << "\nYour turn! Pick 1 to 4 matchsticks: ";
        cin >> user;

        if (user < 1 || user > 4) {
            cout << "Invalid choice. Pick between 1 and 4.\n";
            continue;
        }

        matchsticks -= user;
        cout << "Matchsticks left: " << matchsticks << endl;

        computer = 5 - user; // ensures computer always wins
        matchsticks -= computer;

        cout << "Computer picks " << computer << ". Matchsticks left: " << matchsticks << endl;
    }

    cout << "\nYou are forced to pick the last matchstick. You lose!\n";
    return 0;
}
