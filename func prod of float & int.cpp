#include <iostream>
using namespace std;

// Function prototype
float product(float *f, int *i);

int main() {
    float num;
    int val;
    cout << "Enter a float value: ";
    cin >> num;
    cout << "Enter an integer value: ";
    cin >> val;

    float result = product(&num, &val);

    cout << "Product = " << result << endl;
    return 0;
}

// Function definition
float product(float *f, int *i) {
    return (*f) * (*i);
}
