#include <iostream>
#include <string>
using namespace std;

int main() {
    string text;
    cout << "Enter a string with extra spaces: ";
    getline(cin, text);

    string result = "";
    bool spaceFound = false;

    for (char ch : text) {
        if (ch == ' ') {
            if (!spaceFound) {   // first space
                result += ch;
                spaceFound = true;
            }
        } else {
            result += ch;
            spaceFound = false;
        }
    }

    cout << "After removing extra spaces: " << result << endl;
    return 0;
}
