#ifndef LIBRARY_H
#define LIBRARY_H

#include "Book.h"
#include "Student.h"
#include <string>

using namespace std;

class Library {
private:
    int getBookIdByName(const string& bookName);
    bool isBookAvailable(int bookId);
    bool isSameBookAlreadyIssued(int roll, int bookId);
    void updateBookQuantity(int bookId, int change);

public:
    void addBook();
    void viewBooks();
    void registerStudent();
    void issueBook();
    void returnBook();
};

#endif
