#include "Book.h"
#include <iostream>

using namespace std;

Book::Book() {
    bookId = 0;
    name = "";
    quantity = 0;
}

void Book::inputBook() {
    cout << "Enter Book ID: ";
    cin >> bookId;
    cin.ignore();

    cout << "Enter Book Name: ";
    getline(cin, name);

    cout << "Enter Quantity: ";
    cin >> quantity;
}

void Book::displayBook() const {
    cout << "ID: " << bookId
         << " | Name: " << name
         << " | Quantity: " << quantity << endl;
}

int Book::getBookId() const {
    return bookId;
}

string Book::getBookName() const {
    return name;
}

int Book::getQuantity() const {
    return quantity;
}
