#include <iostream>
using namespace std;

int main() {
    // Initialize a 3D array with dimensions 3 x 2 x 3
    int threed[3][2][3] = {
        { {1, 2, 3}, {4, 5, 6} },
        { {7, 8, 9}, {10, 11, 12} },
        { {13, 14, 15}, {16, 17, 18} }
    };

    // Access first element
    cout << "First element: " << threed[0][0][0] << endl;

    // Access last element
    cout << "Last element: " << threed[2][1][2] << endl;

    return 0;
}
