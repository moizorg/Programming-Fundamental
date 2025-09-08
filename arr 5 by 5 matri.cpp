#include <iostream>
using namespace std;

int main() {
    int matrix[5][5];
    int largest;

    // Input matrix elements
    cout << "Enter elements of 5x5 matrix:\n";
    for(int i = 0; i < 5; i++) {
        for(int j = 0; j < 5; j++) {
            cin >> matrix[i][j];
        }
    }

    // Assume first element is the largest
    largest = matrix[0][0];

    // Compare with all elements
    for(int i = 0; i < 5; i++) {
        for(int j = 0; j < 5; j++) {
            if(matrix[i][j] > largest) {
                largest = matrix[i][j];
            }
        }
    }

    cout << "Largest element in 5x5 matrix is: " << largest << endl;

    return 0;
}
