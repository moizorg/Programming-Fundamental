#include <iostream>
using namespace std;

void modify(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        arr[i] = arr[i] * 3;
    }
}

int main() {
    int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    modify(arr, 10);

    cout << "Modified array: ";
    for (int i = 0; i < 10; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
