#include <iostream>
using namespace std;

int main() {
    for (int i = 0; i < 1000; i++) {
        if (i % 2 == 0) cout << (char)3 << " ";
        else cout << (char)4 << " ";
    }
    return 0;
}
