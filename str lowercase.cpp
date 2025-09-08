#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string text;
    cout << "Enter a string: ";
    getline(cin, text);

    for (int i = 0; i < text.length(); i++) {
        if (islower(text[i])) {   // check if lowercase
            text[i] = toupper(text[i]);
        }
    }

    cout << "Uppercase string: " << text << endl;
    return 0;
}
