#include <iostream>
#include <cmath>
#include "rectangle.h"
using namespace std;

rectangle::rectangle(Point a, Point b, Point c, Point d):p{a, b, c, d}{
    cout << a.x << " " << a.y << endl;
    cout << b.x << " " << b.y << endl;
    cout << c.x << " " << c.y << endl;
}


void rectangle::area() {
    double a = sqrt(pow(p[1].x - p[0].x, 2) + pow(p[1].y - p[0].y, 2));
    double b = sqrt(pow(p[2].x - p[1].x, 2) + pow(p[2].y - p[1].y, 2));
    double area = a*b;
    cout << area << endl;
}

void rectangle::perimeter() {
    double a = sqrt(pow(p[1].x - p[0].x, 2) + pow(p[1].y - p[0].y, 2));
    double b = sqrt(pow(p[2].x - p[1].x, 2) + pow(p[2].y - p[1].y, 2));
    double c = sqrt(pow(p[0].x - p[2].x, 2) + pow(p[0].y - p[2].y, 2));
    double per = (a+b)*2;
    cout << per << endl;
}
void rectangle::in_point(double x, double y) {
    double area_rect = abs(
        (p[1].x - p[0].x) * (p[3].y - p[0].y) -
        (p[3].x - p[0].x) * (p[1].y - p[0].y)
    );

    auto triangle_area = [](Point a, Point b, Point c) {
        return abs((b.x-a.x)*(c.y-a.y) - (c.x-a.x)*(b.y-a.y));
    };

    Point pt = {x, y};
    double sum = triangle_area(pt, p[0], p[1]) +
                 triangle_area(pt, p[1], p[2]) +
                 triangle_area(pt, p[2], p[3]) +
                 triangle_area(pt, p[3], p[0]);

    if (abs(sum - area_rect) < 1e-9) {
        cout << "The point is on the rectangle" << endl;
    } else {
        cout << "The point is out of the rectangle" << endl;
    }
}