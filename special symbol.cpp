#include <iostream>
using namespace std;

int main() {
    char ch;
    cout << "Enter a character: ";
    cin >> ch;

    // A character is special if it's not a digit and not an alphabet
    ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z') || (ch >= '0' && ch <= '9')) ? 
        cout << ch << " is not a special symbol." << endl : 
        cout << ch << " is a special symbol." << endl;

    return 0;
}
