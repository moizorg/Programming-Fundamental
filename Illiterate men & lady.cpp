#include <iostream>
using namespace std;

int main() {
    int population = 80000;

    // Men = 52% of population
    int men = (52 * population) / 100;

    // Total literate = 48% of population
    int literate = (48 * population) / 100;

    // Literate men = 35% of population
    int literate_men = (35 * population) / 100;

    // Literate women = total literates - literate men
    int literate_women = literate - literate_men;

    // Women = population - men
    int women = population - men;

    // Illiterate men and women
    int illiterate_men = men - literate_men;
    int illiterate_women = women - literate_women;

    // Display results
    cout << "Illiterate Men = " << illiterate_men << endl;
    cout << "Illiterate Women = " << illiterate_women << endl;
    return 0;
}
