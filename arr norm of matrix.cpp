#include <iostream>
#include <cmath>
using namespace std;

// Function to compute norm of matrix
double matrixNorm(int mat[3][3], int rows, int cols) {
    double sum = 0;
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            sum += mat[i][j] * mat[i][j]; // Square of element
        }
    }
    return sqrt(sum); // Square root of sum of squares
}

int main() {
    int mat[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    cout << "Norm of the matrix = " << matrixNorm(mat, 3, 3) << endl;
    return 0;
}
