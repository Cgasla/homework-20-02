#include <iostream>
#include "triangle.h"
using namespace std;
int main() {
    Point a = {0, 0};
    Point b = {4, 0};
    Point c = {0, 4};
    triangle t(a, b, c);
    double x, y;
    cout << "Enter the coordinates of point: ";
    cin >> x >> y;
    t.in_point(x, y);
    return 0;
}

