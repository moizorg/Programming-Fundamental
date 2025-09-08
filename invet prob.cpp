#include <iostream>
using namespace std;

int main() {
    double cost = 6000, salvage = 2000, annualReturn = 1000, altRate = 0.12;
    int life = 0;
    double presentValue = 0;

    while (presentValue < cost - salvage) {
        life++;
        presentValue = (annualReturn / altRate) * (1 - (1 / pow(1 + altRate, life)));
    }

    cout << "Minimum life of machine = " << life << " years" << endl;
    return 0;
}
