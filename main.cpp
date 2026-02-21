#include <iostream>
#include <string>
#include "book.h"
using namespace std;
int main() {
    book shevchenko("Kobzar", "Taras Shevchenko");
    shevchenko.print();
    book my("my poetry");
    my.print();


    return 0;
}