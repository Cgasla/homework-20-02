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
    string title;
public:
    book();
    book(string title);
    string gettitle();
    void settitle(string title);
};



#endif //UNTITLED4_BOOK_H