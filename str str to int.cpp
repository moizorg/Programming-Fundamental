#include <iostream>
#include <string>
using namespace std;

int main() {
    string numStr;
    cout << "Enter a numeric string: ";
    cin >> numStr;

    int number = stoi(numStr); // string to integer
    cout << "Converted integer = " << number << endl;

    return 0;
}
