#include <iostream>
#include <cmath>
using namespace std;

// Function prototype
void calculate(int *arr, int n, int *sum, float *avg, float *sd);

int main() {
    int nums[5];
    cout << "Enter 5 integers: ";
    for(int i = 0; i < 5; i++) {
        cin >> nums[i];
    }

    int sum;
    float avg, sd;

    calculate(nums, 5, &sum, &avg, &sd);

    cout << "Sum = " << sum << endl;
    cout << "Average = " << avg << endl;
    cout << "Standard Deviation = " << sd << endl;

    return 0;
}

// Function definition
void calculate(int *arr, int n, int *sum, float *avg, float *sd) {
    *sum = 0;
    for(int i = 0; i < n; i++) {
        *sum += arr[i];
    }

    *avg = (float)(*sum) / n;

    float variance = 0;
    for(int i = 0; i < n; i++) {
        variance += pow(arr[i] - (*avg), 2);
    }
    variance /= n;
    *sd = sqrt(variance);
}
