#include <iostream>
using namespace std;

// Function prototype
void calculateMarks(int *marks, int n, float *average, float *percentage);

int main() {
    int marks[3];
    cout << "Enter marks in 3 subjects (out of 100 each): ";
    for(int i = 0; i < 3; i++) {
        cin >> marks[i];
    }

    float avg, per;
    calculateMarks(marks, 3, &avg, &per);

    cout << "Average = " << avg << endl;
    cout << "Percentage = " << per << "%" << endl;

    return 0;
}

// Function definition
void calculateMarks(int *marks, int n, float *average, float *percentage) {
    int sum = 0;
    for(int i = 0; i < n; i++) {
        sum += marks[i];
    }
    *average = (float)sum / n;
    *percentage = ((float)sum / (n * 100)) * 100;
}
