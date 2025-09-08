#include <iostream>
using namespace std;

// Function to circularly left shift an array by 2
void leftShiftByTwo(int p[], int size) {
    int temp1 = p[0], temp2 = p[1]; // Store first two elements
    for (int i = 0; i < size - 2; i++) {
        p[i] = p[i + 2];
    }
    p[size - 2] = temp1;
    p[size - 1] = temp2;
}

int main() {
    int mat[4][5] = {
        {15, 30, 28, 19, 61},
        {5, 10, 15, 20, 25},
        {1, 2, 3, 4, 5},
        {9, 8, 7, 6, 5}
    };

    cout << "Original Matrix:" << endl;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 5; j++) cout << mat[i][j] << " ";
        cout << endl;
    }

    // Shift each row circularly left by 2
    for (int i = 0; i < 4; i++) {
        leftShiftByTwo(mat[i], 5);
    }

    cout << "\nMatrix after Left Shift by 2 positions (Row-wise):" << endl;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 5; j++) cout << mat[i][j] << " ";
        cout << endl;
    }
    return 0;
}
