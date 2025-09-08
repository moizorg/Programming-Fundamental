#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    int arr[n];
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    bool symmetric = true;
    for (int i = 0; i < n / 2; i++) {
        if (arr[i] != arr[n - 1 - i]) {
            symmetric = false;
            break;
        }
    }

    if (symmetric)
        cout << "The array is symmetric." << endl;
    else
        cout << "The array is not symmetric." << endl;

    return 0;
}
