#include <iostream>
using namespace std;

int main() {
    char ch;
    cout << "Enter a character: ";
    cin >> ch;

    // Using conditional operator to check if lowercase
    (ch >= 'a' && ch <= 'z') ? 
        cout << ch << " is a lowercase alphabet." << endl : 
        cout << ch << " is not a lowercase alphabet." << endl;

    return 0;
}

