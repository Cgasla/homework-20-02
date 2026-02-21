#include "book.h"
#include <iostream>
#include <string>
using namespace std;

book::book(const string& name, const string& author) {
    if (name.empty()) {
        throw invalid_argument("name is empty");
    }
    this -> name = name;
    this -> author = author;
}
void book::print() {
    if (author.empty()) {
        cout<<"name: "<<name<<endl;
    }
    else {
        cout<<"author: "<<author<<"name: "<<name<<endl;
    }
}
