#include <iostream>
#include <string>
using namespace std;

int main() {
    string str = "Working with strings is fun";
    int pos, length;

    cout << "Original string: " << str << endl;
    cout << "Enter position (starting from 0): ";
    cin >> pos;
    cout << "Enter number of characters to extract (0 for full till end): ";
    cin >> length;

    if (length == 0) {
        cout << "Extracted: " << str.substr(pos) << endl;
    } else {
        cout << "Extracted: " << str.substr(pos, length) << endl;
    }

    return 0;
}
