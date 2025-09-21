#pragma once
#include "Book.h"
#include "Visitor.h"

class Library {
private:
    Book* books;
    int bookCount;

    Visitor* visitors;
    int visitorCount;

public:
    Library(Book* b, int bCount, Visitor* v, int vCount);
    ~Library();

    void ShowBooks();
    void ShowVisitors();
    void TakeBook(int bookIndex, int visitorID);
    void ReturnBook(int bookIndex);
};
