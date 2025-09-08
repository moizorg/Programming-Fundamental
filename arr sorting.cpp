#include <iostream>
using namespace std;

void selectionSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex])
                minIndex = j;
        }
        swap(arr[i], arr[minIndex]);
    }
}

int main() {
    int arr[25];
    cout << "Enter 25 numbers: ";
    for (int i = 0; i < 25; i++) cin >> arr[i];

    selectionSort(arr, 25);

    cout << "Sorted array (Selection Sort): ";
    for (int i = 0; i < 25; i++) cout << arr[i] << " ";
    cout << endl;

    return 0;
}
