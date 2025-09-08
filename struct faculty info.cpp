#include <iostream>
#include <string>
using namespace std;

// Structure for Faculty
struct Faculty {
    string name;
    string department;
    string designation;
    int id;
};

int main() {
    int n;

    cout << "Enter number of faculty members: ";
    cin >> n;
    cin.ignore(); // to clear newline from input buffer

    Faculty faculty[n];

    // Input faculty details
    for (int i = 0; i < n; i++) {
        cout << "\nEnter details of faculty member " << i + 1 << ":\n";
        cout << "ID: ";
        cin >> faculty[i].id;
        cin.ignore();

        cout << "Name: ";
        getline(cin, faculty[i].name);

        cout << "Department: ";
        getline(cin, faculty[i].department);

        cout << "Designation: ";
        getline(cin, faculty[i].designation);
    }

    // Display faculty details
    cout << "\n===== Faculty Members Details =====\n";
    for (int i = 0; i < n; i++) {
        cout << "\nFaculty " << i + 1 << ":\n";
        cout << "ID: " << faculty[i].id << endl;
        cout << "Name: " << faculty[i].name << endl;
        cout << "Department: " << faculty[i].department << endl;
        cout << "Designation: " << faculty[i].designation << endl;
    }

    return 0;
}
