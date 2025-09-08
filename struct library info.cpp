#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct Book {
    int accNo;
    string title;
    string author;
    float price;
    bool issued;
};

vector<Book> library;

void addBook() {
    Book b;
    cout << "Enter Acc No, Title, Author, Price: ";
    cin >> b.accNo;
    cin.ignore();
    getline(cin, b.title);
    getline(cin, b.author);
    cin >> b.price;
    b.issued = false;
    library.push_back(b);
}

void displayBooks() {
    for (auto &b : library) {
        cout << b.accNo << " " << b.title << " " << b.author
             << " " << b.price << " Issued: " << b.issued << endl;
    }
}

void booksByAuthor(string a) {
    for (auto &b : library)
        if (b.author == a) cout << b.title << endl;
}

void titleByAcc(int acc) {
    for (auto &b : library)
        if (b.accNo == acc) cout << b.title << endl;
}

int main() {
    int choice;
    while (true) {
        cout << "\n1.Add 2.Display 3.ByAuthor 4.TitleByAcc 5.Count 6.Exit\nChoice: ";
        cin >> choice;
        if (choice == 1) addBook();
        else if (choice == 2) displayBooks();
        else if (choice == 3) { string a; cin.ignore(); getline(cin,a); booksByAuthor(a);}
        else if (choice == 4) { int acc; cin>>acc; titleByAcc(acc);}
        else if (choice == 5) cout << "Count=" << library.size() << endl;
        else break;
    }
    return 0;
}
