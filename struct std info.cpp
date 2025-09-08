#include <iostream>
#include <string>
using namespace std;

struct Student {
    int rollNo;
    string name;
    string department;
    string course;
    int yearOfJoining;
};

// function to print names of students who joined in a given year
void printByYear(Student s[], int n, int year) {
    cout << "\nStudents who joined in " << year << ":\n";
    for (int i = 0; i < n; i++) {
        if (s[i].yearOfJoining == year)
            cout << s[i].name << endl;
    }
}

// function to print data of a student given roll number
void printByRoll(Student s[], int n, int roll) {
    for (int i = 0; i < n; i++) {
        if (s[i].rollNo == roll) {
            cout << "\nStudent Data:\n";
            cout << "Roll: " << s[i].rollNo
                 << " Name: " << s[i].name
                 << " Dept: " << s[i].department
                 << " Course: " << s[i].course
                 << " Year: " << s[i].yearOfJoining << endl;
            return;
        }
    }
    cout << "No student found with Roll Number " << roll << endl;
}

int main() {
    Student s[3] = {
        {101, "Alice", "CS", "B.Tech", 2022},
        {102, "Bob", "IT", "BCA", 2021},
        {103, "Charlie", "CS", "B.Tech", 2022}
    };

    printByYear(s, 3, 2022);
    printByRoll(s, 3, 102);

    return 0;
}
