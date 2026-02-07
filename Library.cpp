#include "Library.h"
#include <iostream>
#include <fstream>
#include <cstdio>

using namespace std;

// ---------- Get Book ID using Book Name ----------
int Library::getBookIdByName(const string& bookName) {
    ifstream fin("books.txt");
    int id, qty;
    string name;

    while (fin >> id >> name >> qty) {
        if (name == bookName) {
            fin.close();
            return id;
        }
    }
    fin.close();
    return -1;
}

// ---------- Check Book Availability ----------
bool Library::isBookAvailable(int bookId) {
    ifstream fin("books.txt");
    int id, qty;
    string name;

    while (fin >> id >> name >> qty) {
        if (id == bookId && qty > 0) {
            fin.close();
            return true;
        }
    }
    fin.close();
    return false;
}

// ---------- Prevent Same Book Duplicate Issue ----------
bool Library::isSameBookAlreadyIssued(int roll, int bookId) {
    ifstream fin("issued_books.txt");
    int r, b;

    while (fin >> r >> b) {
        if (r == roll && b == bookId) {
            fin.close();
            return true;
        }
    }
    fin.close();
    return false;
}

// ---------- Update Book Quantity Safely (NO DELETE BUG) ----------
void Library::updateBookQuantity(int bookId, int change) {
    ifstream fin("books.txt");
    ofstream fout("temp_books.txt");

    int id, qty;
    string name;

    while (fin >> id >> name >> qty) {
        if (id == bookId) {
            qty += change;
        }
        fout << id << " " << name << " " << qty << endl;
    }

    fin.close();
    fout.close();

    remove("books.txt");
    rename("temp_books.txt", "books.txt");
}

// ---------- Add Book (MERGE IF EXISTS) ----------
void Library::addBook() {
    Book b;
    b.inputBook();

    int existingId = getBookIdByName(b.getBookName());

    // Case 1: Book already exists → update quantity
    if (existingId != -1) {
        updateBookQuantity(existingId, b.getQuantity());
        cout << "Book already exists. Quantity updated.\n";
        return;
    }

    // Case 2: New book → add record
    ofstream fout("books.txt", ios::app);
    fout << b.getBookId() << " "
         << b.getBookName() << " "
         << b.getQuantity() << endl;
    fout.close();

    cout << "New book added successfully.\n";
}

// ---------- View Books ----------
void Library::viewBooks() {
    ifstream fin("books.txt");
    int id, qty;
    string name;

    if (!fin) {
        cout << "No books found.\n";
        return;
    }

    cout << "\nAvailable Books:\n";
    while (fin >> id >> name >> qty) {
        cout << "ID: " << id
             << " | Name: " << name
             << " | Quantity: " << qty << endl;
    }
    fin.close();
}

// ---------- Register Student ----------
void Library::registerStudent() {
    Student s;
    s.inputStudent();

    ofstream fout("students.txt", ios::app);
    fout << s.getRollNo() << endl;
    fout.close();

    cout << "Student registered successfully.\n";
}

// ---------- Issue Book (BY NAME) ----------
void Library::issueBook() {
    int roll;
    string bookName;

    cout << "Enter Roll Number: ";
    cin >> roll;

    cout << "Enter Book Name: ";
    cin >> bookName;

    int bookId = getBookIdByName(bookName);
    if (bookId == -1) {
        cout << "Book not found.\n";
        return;
    }

    if (isSameBookAlreadyIssued(roll, bookId)) {
        cout << "Same book already issued to this student.\n";
        return;
    }

    if (!isBookAvailable(bookId)) {
        cout << "Book not available.\n";
        return;
    }

    ofstream fout("issued_books.txt", ios::app);
    fout << roll << " " << bookId << endl;
    fout.close();

    updateBookQuantity(bookId, -1);

    cout << "Book issued successfully.\n";
}

// ---------- Return Book (SAFE, NO books.txt DELETE) ----------
void Library::returnBook() {
    int roll;
    cout << "Enter Roll Number: ";
    cin >> roll;

    ifstream fin("issued_books.txt");
    ofstream fout("temp_issued.txt");

    int r, bookId;
    bool found = false;

    while (fin >> r >> bookId) {
        if (r == roll && !found) {
            updateBookQuantity(bookId, +1);
            found = true;
        } else {
            fout << r << " " << bookId << endl;
        }
    }

    fin.close();
    fout.close();

    remove("issued_books.txt");
    rename("temp_issued.txt", "issued_books.txt");

    if (found)
        cout << "Book returned successfully.\n";
    else
        cout << "No issued book found for this student.\n";
}
