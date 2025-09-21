#include "Visitor.h"
#include <cstring>

Visitor::Visitor()
{
    name = nullptr;
   
    id = 0;
}


Visitor::Visitor(const char* n, int i)
{
    name = new char[strlen(n) + 1];
    strcpy_s(name, strlen(n) + 1, n);

    id = i;

}

Visitor::Visitor(const Visitor& obj)
{
    name = new char[strlen(obj.name) + 1];
    strcpy_s(name, strlen(obj.name) + 1, obj.name);

    
    id = obj.id;
    cout << "Copy constructor\n";
}

Visitor::Visitor(Visitor&& obj)
{
    name = obj.name;
    id = obj.id; 

    obj.name = nullptr;
    obj.id = 0;   
	cout << "Move constructor\n";
}

Visitor::~Visitor()
{

    delete[] name;
  
}

void Visitor::ShowInfo()
{

    cout << "Visitor ID:" << id << endl;

    cout << "Name: ";
    if (name != nullptr)
    {
        cout << name;
    }
    else
    {
        cout << "No name";
    }
    cout << endl;

}

int Visitor::GetID()
{
    return id;
}
