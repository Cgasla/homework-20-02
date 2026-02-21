//
// Created by Yana on 21/02/2026.
//

#ifndef UNTITLED4_BOOK_H
#define UNTITLED4_BOOK_H
#include <string>
#include <iostream>
using namespace std;


class book {
private:
    string name;
    string author;
public:
    book(const string& name, const string& author = "");
    void print();
};


#endif //UNTITLED4_BOOK_H