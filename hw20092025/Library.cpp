#include <iostream>
using namespace std;

#include "Library.h"
 #include "Book.h"


Library::Library(Book* b, int bCount, Visitor* v, int vCount)
{
    bookCount = bCount;
    visitorCount = vCount;

    
    books = new Book[bookCount];
    for (int i = 0; i < bookCount; i++)
    {
        books[i] = b[i];  
    }

    
    visitors = new Visitor[visitorCount];
    for (int i = 0; i < visitorCount; i++)
    {
        visitors[i] = v[i]; 
    }


}
Library::~Library()
{
    delete[] books;
    delete[] visitors;
}

void Library::ShowBooks()
{
    cout << "_Books in Library_" << endl;
    for (int i = 0; i < bookCount; i++)
    {
        books[i].ShowInfo();
        cout << endl;
    }
}
void Library::ShowVisitors()
{
    cout << "_Visitors in Library_" << endl;
    for (int i = 0; i < visitorCount; i++)
    {
        visitors[i].ShowInfo();
        cout << endl;
    }
}



void Library::TakeBook(int bookIndex, int visitorID)
{
    if (bookIndex >= 0 && bookIndex < bookCount)
    {
        books[bookIndex].TakeBook(visitorID);
    }
    else
    {
        cout << "Wrong book index!" << endl;
    }
}


void Library::ReturnBook(int bookIndex)
{
    if (bookIndex >= 0 && bookIndex < bookCount)
    {
        books[bookIndex].ReturnBook();
    }
    else
    {
        cout << "Wrong book index!" << endl;
    }
}