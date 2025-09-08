#include <iostream>
using namespace std;

int main() {
    int arr[25], num, count = 0;

    cout << "Enter 25 numbers: ";
    for (int i = 0; i < 25; i++) {
        cin >> arr[i];
    }

    cout << "Enter number to search: ";
    cin >> num;

    for (int i = 0; i < 25; i++) {
        if (arr[i] == num) {
            count++;
        }
    }

    if (count > 0)
        cout << num << " is present and appears " << count << " times." << endl;
    else
        cout << num << " is not present in the array." << endl;

    return 0;
}
