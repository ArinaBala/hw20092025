#include "Book.h"
#include <cstring>



Book::Book()
{
    title = nullptr;
    author = nullptr;
	genre = nullptr;
	isTaken = false;
	visitorId = -1;
}


Book::Book(const char* t, const char* a, const char* g)
{
    title = new char[strlen(t) + 1];
    strcpy_s(title, strlen(t) + 1, t);

    author = new char[strlen(a) + 1];
    strcpy_s(author, strlen(a) + 1, a);

    genre = new char[strlen(g) + 1];
    strcpy_s(genre, strlen(g) + 1, g);

    isTaken = false;
    visitorId = -1;

}

Book::Book(const Book& obj)
{
    title = new char[strlen(obj.title) + 1];
    strcpy_s(title, strlen(obj.title) + 1, obj.title);

    author = new char[strlen(obj.author) + 1];
    strcpy_s(author, strlen(obj.author) + 1, obj.author);

    genre = new char[strlen(obj.genre) + 1];
    strcpy_s(genre, strlen(obj.genre) + 1, obj.genre);

    isTaken = obj.isTaken;
    visitorId = obj.visitorId;
    cout << "Copy constructor\n";
}

Book::Book(Book&& obj)
{
    title = obj.title;
	author = obj.author;
	genre = obj.genre;
	isTaken = obj.isTaken;
	visitorId = obj.visitorId;

    obj.title = nullptr;
    obj.author = nullptr;
    obj.genre = nullptr;
    
    cout << "Move constructor\n";
}

Book::~Book()
{
    delete[] title;
    delete[] author;
    delete[] genre;
    
}

void Book::ShowInfo()
{
    cout << "Title:" << title << endl;
    cout << "Author:" << author << endl;
	cout << "Genre:" << genre << endl;
    if (isTaken)
	{
		cout << "Status: Taken by visitor with ID " << visitorId << endl;
	}
	else
	{
		cout << "Status: Available" << endl;
	}
}

void Book::TakeBook(int id)
{

	if (!isTaken)
	{
		isTaken = true;
		visitorId = id;
		cout << "Book taken by visitor with ID " << id << endl;
	}
	else
	{
		cout << "Book is already taken by visitor with ID " << visitorId << endl;
	}
} 
void Book::ReturnBook()
{

	if (isTaken)
	{
		isTaken = false;
		visitorId = -1;
		cout << "Book returned" << endl;
	}
	else
	{
		cout << "Book is not taken" << endl;
	}
} 