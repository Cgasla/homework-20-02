#pragma once
#include "book.h"
#include <string>
#include <iostream>
using namespace std;

class library {
private:
    string name;
    const static int SIZE=5;
protected:
    int bookCount;
public:
    book books[SIZE];
    library(string name);
    void addBook(string title);
    void removeBook(string title);
    void showBooks();

};


