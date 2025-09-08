#include <iostream>
#include <string>
using namespace std;

struct Part {
    string serial;  // e.g., "AA0"
    int year;
    string material;
    int qty;
};

int main() {
    Part p[3] = {
        {"BB2", 2020, "Steel", 100},
        {"CC5", 2021, "Aluminium", 150},
        {"DD1", 2022, "Iron", 200}
    };

    cout << "Parts between BB1 and CC6:\n";
    for (int i = 0; i < 3; i++) {
        if (p[i].serial >= "BB1" && p[i].serial <= "CC6") {
            cout << p[i].serial << " " << p[i].year
                 << " " << p[i].material
                 << " " << p[i].qty << endl;
        }
    }

    return 0;
}
