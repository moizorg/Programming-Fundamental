#include <iostream>
using namespace std;

void insertionSort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

int main() {
    int arr[25];
    cout << "Enter 25 numbers: ";
    for (int i = 0; i < 25; i++) cin >> arr[i];

    insertionSort(arr, 25);

    cout << "Sorted array (Insertion Sort): ";
    for (int i = 0; i < 25; i++) cout << arr[i] << " ";
    cout << endl;

    return 0;
}
