#pragma once
#include <iostream>
using namespace std;

class Book
{
    char* title;
    char* author;
    char* genre;
    bool isTaken;
    int visitorId; 

public:
    Book();                                    
    Book(const char* t, const char* a, const char* g); 
    Book(const Book& obj);                     
    Book(Book&& obj);                          
    ~Book();                                   

    void ShowInfo();       
    void TakeBook(int id);
    void ReturnBook();     
};