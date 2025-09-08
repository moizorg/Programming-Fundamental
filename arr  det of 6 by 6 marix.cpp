#include <iostream>
using namespace std;

// Function to calculate determinant of matrix recursively
int determinant(int mat[6][6], int n) {
    if (n == 1) return mat[0][0];
    if (n == 2) return mat[0][0] * mat[1][1] - mat[0][1] * mat[1][0];

    int temp[6][6];
    int det = 0;
    int sign = 1;

    for (int f = 0; f < n; f++) {
        int subi = 0;
        for (int i = 1; i < n; i++) {
            int subj = 0;
            for (int j = 0; j < n; j++) {
                if (j == f) continue;
                temp[subi][subj] = mat[i][j];
                subj++;
            }
            subi++;
        }
        det += sign * mat[0][f] * determinant(temp, n - 1);
        sign = -sign;
    }
    return det;
}

int main() {
    int mat[6][6];
    cout << "Enter 6x6 matrix elements:" << endl;
    for (int i = 0; i < 6; i++) {
        for (int j = 0; j < 6; j++) {
            cin >> mat[i][j];
        }
    }

    int det = determinant(mat, 6);
    cout << "\nDeterminant of the matrix = " << det << endl;

    return 0;
}
