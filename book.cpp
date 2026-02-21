#include "book.h"
#include <iostream>
#include <string>
using namespace std;

book::book() {
    this->title = "";
}

book::book(string title) {
    this->title = title;
}
string book::gettitle() {
    return this->title;
}
void book::settitle(string title) {
    this->title = title;
}
