#include <iostream>
using namespace std;

int main() {
    int arr[10], rev[10];

    cout << "Enter 10 elements: ";
    for (int i = 0; i < 10; i++) {
        cin >> arr[i];
    }

    // Copy in reverse order
    for (int i = 0; i < 10; i++) {
        rev[i] = arr[9 - i];
    }

    cout << "Array in reverse order: ";
    for (int i = 0; i < 10; i++) {
        cout << rev[i] << " ";
    }
    cout << endl;

    return 0;
}
