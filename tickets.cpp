#include "tickets.h"
#include <iostream>
using namespace std;

tickets::tickets() {
    this -> name = "";
    this -> price = 0;
}

tickets::tickets(string name, int price) {
    this -> name = name;
    this -> price = price;
}
string tickets::getname() {
    return this ->name;
}
int tickets::getprice() {
    return this -> price;
}