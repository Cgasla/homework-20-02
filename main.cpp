#include <iostream>
#include "rectangle.h"
using namespace std;

int main() {
    Point a = {0, 0};
    Point b = {4, 0};
    Point c = {4, 3};
    Point d = {0, 3};

    rectangle r(a, b, c, d);

    r.perimeter();
    r.area();

    double x, y;
    cout << "Enter the coordinates: ";
    cin >> x >> y;

    r.in_point(x, y);

    return 0;
}