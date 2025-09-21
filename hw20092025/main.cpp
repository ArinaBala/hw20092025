#include <iostream>
#include "Book.h"
#include "Visitor.h"
#include "Library.h"

using namespace std;

int main()
{
    
    Book books[] = {
        Book("Island of the Lost", "Joan Druett", "Survival"),
        Book("Norwegian Wood", "Haruki Murakami", "Romance")
    };

    
    Visitor visitors[] = {
        Visitor("Arina", 241),
        Visitor("Diana", 242)
    };

   
    Library lib(books, 2, visitors, 2);

    
    lib.ShowBooks();
    cout << endl;
    lib.ShowVisitors();
    cout << endl;

    
    lib.TakeBook(0, 241);
    lib.ShowBooks();
    cout << endl;

    
    lib.TakeBook(0, 242);
    cout << endl;

    
    lib.ReturnBook(0);
    lib.ShowBooks();
    cout << endl;

    
    lib.TakeBook(0, 242);
    lib.ShowBooks();

    return 0;
}