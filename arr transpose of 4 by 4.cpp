#include <iostream>
using namespace std;

int main() {
    int matrix[4][4], transpose[4][4];

    // Input elements of 4x4 matrix
    cout << "Enter elements of 4x4 matrix:\n";
    for(int i = 0; i < 4; i++) {
        for(int j = 0; j < 4; j++) {
            cin >> matrix[i][j];
        }
    }

    // Compute transpose
    for(int i = 0; i < 4; i++) {
        for(int j = 0; j < 4; j++) {
            transpose[j][i] = matrix[i][j];
        }
    }

    // Display transpose
    cout << "\nTranspose of the matrix is:\n";
    for(int i = 0; i < 4; i++) {
        for(int j = 0; j < 4; j++) {
            cout << transpose[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
