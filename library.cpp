#include "library.h"
#include <iostream>
using namespace std;

library::library(string name) {
    this->name = name;
    this -> bookCount = 0;
}
void library::addBook(string title) {
    if (this -> bookCount < SIZE) {
        this -> books[bookCount] = book(title);
        this -> bookCount++;
        cout << "Book " << title << " added" << endl;
    }
    else {
        cout<<"The library is fulled"<<endl;
    }
}
void library::removeBook(string title) {
    for (int i = 0; i<bookCount; i++) {
        if (books[i].gettitle()==title) {
            for (int j=i; j<bookCount-1; j++ ) {
                books[j] = books[j+1];
            }
            bookCount--;
            cout << "Book " << title << " removed" << endl;
            return;
        }
    }
    cout<<"The book isn`t finded"<<endl;
}
void library::showBooks() {
    cout <<"The library:"<<name<<endl;
    for (int i=0; i<bookCount; i++) {
        cout<<i+1<<". "<<books[i].gettitle()<<endl;
    }
}
