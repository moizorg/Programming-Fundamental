#include <iostream>
using namespace std;

int main() {
    char ch;
    for (int i = 7; i >= 1; i--) {
        for (ch = 'A'; ch < 'A' + i; ch++) cout << ch << " ";
        for (ch = 'A' + i - 2; ch >= 'A'; ch--) cout << ch << " ";
        cout << endl;
    }
    for (int i = 4; i >= 1; i--) {
        for (ch = 'A' + i - 1; ch >= 'A'; ch--) cout << ch << " ";
        cout << endl;
    }
    return 0;
}
