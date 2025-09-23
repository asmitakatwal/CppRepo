#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    string title;
    string author;
    bool isAvailable;

public:

    Book(string t, string a) : title(t), author(a), isAvailable(true) {
        cout << "Book \"" << title << "\" by " << author << " added to the library." << endl;
    }


    void borrowBook() {
        if (isAvailable) {
            isAvailable = false;
            cout << "You borrowed \"" << title << "\" by " << author << "." << endl;
        } else {
            cout << "Sorry, \"" << title << "\" is currently not available." << endl;
        }
    }


    void returnBook() {
        isAvailable = true;
        cout << "You returned \"" << title << "\" by " << author << "." << endl;
    }

    void displayStatus() const {
        cout << "\"" << title << "\" by " << author << " is " << (isAvailable ? "available" : "not available") << "." << endl;
    }
};

int main() {

    Book book1("1984", "George Orwell");
    Book book2("To Kill a Mockingbird", "Harper Lee");


    book1.displayStatus();
    book2.displayStatus();

    book1.borrowBook();
    book1.displayStatus();

    book1.borrowBook();

    book1.returnBook();
    book1.displayStatus();

    return 0;
}
