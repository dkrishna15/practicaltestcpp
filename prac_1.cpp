#include <iostream>
using namespace std;

class Book {
private:
    string title;
    string author;
    int publishedYear;

public:
    Book(string t = "", string a = "", int y = 0) {
        title = t;
        author = a;
        publishedYear = y;
    }

    void display() {
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "Year: " << publishedYear << endl;
    }
};

int main() {
    Book library[3] = {
        Book("C++ Basics", "Bjarne Stroustrup", 1985),
        Book("OOP Concepts", "John Doe", 2001),
        Book("Modern C++", "Herb Sutter", 2017)
    };

    cout << "Library Collection:" << endl;
    for (int i = 0; i < 3; i++) {
        library[i].display();
    }

    return 0;
}