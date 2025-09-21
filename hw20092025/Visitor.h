#pragma once
#include <iostream>
using namespace std;

class Visitor
{
private:
    char* name;
    int id;
public:
    Visitor();                        
    Visitor(const char* n, int i);    
    Visitor(const Visitor& obj);      
    Visitor(Visitor&& obj);           
    ~Visitor();                       

    void ShowInfo();                 
    int GetID();                     
};