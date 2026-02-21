#include <iostream>
#include <string>
#include "book.h"
#include "library.h"
using namespace std;
int main() {
    library lib("City library");
    lib.addBook("Kobzar");
    lib.addBook("Harry Poter");
    lib.showBooks();
    lib.removeBook("Kobzar");
    lib.showBooks();
    return 0;
 0;
}