#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

struct Cricketer {
    string name;
    int age;
    int matches;
    float avgRuns;
};

bool compare(Cricketer a, Cricketer b) {
    return a.avgRuns < b.avgRuns;
}

int main() {
    Cricketer c[5] = {
        {"Virat", 35, 100, 55.5},
        {"Sachin", 40, 200, 54.2},
        {"Dhoni", 39, 120, 49.8},
        {"Rohit", 36, 80, 50.5},
        {"Pant", 27, 40, 38.0}
    };

    sort(c, c + 5, compare);

    cout << "Cricketers sorted by avg runs:\n";
    for (int i = 0; i < 5; i++)
        cout << c[i].name << " " << c[i].avgRuns << endl;

    return 0;
}
