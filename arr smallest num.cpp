#include <iostream>
using namespace std;

int main() {
    int arr[10];
    cout << "Enter 10 elements: ";
    for (int i = 0; i < 10; i++) {
        cin >> arr[i];
    }

    int *ptr = arr;
    int smallest = *ptr;

    for (int i = 1; i < 10; i++) {
        if (*(ptr + i) < smallest) {
            smallest = *(ptr + i);
        }
    }

    cout << "Smallest element: " << smallest << endl;
    return 0;
}
