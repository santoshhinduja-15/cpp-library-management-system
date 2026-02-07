#ifndef BOOK_H
#define BOOK_H

#include <string>
using namespace std;

class Book {
private:
    int bookId;
    string name;
    int quantity;

public:
    Book();
    void inputBook();
    void displayBook() const;

    int getBookId() const;
    string getBookName() const;
    int getQuantity() const;
};

#endif
