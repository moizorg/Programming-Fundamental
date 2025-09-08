#include <iostream>
using namespace std;

int runningSum(int n) {
    if(n == 1) return 1;
    return n + runningSum(n - 1);
}

int main() {
    cout << "Running sum of first 25 natural numbers = " << runningSum(25) << endl;
    return 0;
}
