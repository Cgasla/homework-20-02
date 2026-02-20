#include <iostream>
#include <cmath>
#include "triangle.h"
using namespace std;

triangle::triangle(Point a, Point b, Point c):p{a, b, c}{
    if (existence()) {
        cout << a.x << " " << a.y << endl;
        cout << b.x << " " << b.y << endl;
        cout << c.x << " " << c.y << endl;
    }
    else {
        throw invalid_argument("Points are collinear, triangle cannot be formed");
    }
}

bool triangle::existence() {
    double a = sqrt(pow(p[1].x - p[0].x, 2) + pow(p[1].y - p[0].y, 2));
    double b = sqrt(pow(p[2].x - p[1].x, 2) + pow(p[2].y - p[1].y, 2));
    double c = sqrt(pow(p[0].x - p[2].x, 2) + pow(p[0].y - p[2].y, 2));
    return a+b>c && a+c>b && b+c>a;
}

void triangle::area() {
    if (existence()) {
        double a = sqrt(pow(p[1].x - p[0].x, 2) + pow(p[1].y - p[0].y, 2));
        double b = sqrt(pow(p[2].x - p[1].x, 2) + pow(p[2].y - p[1].y, 2));
        double c = sqrt(pow(p[0].x - p[2].x, 2) + pow(p[0].y - p[2].y, 2));
        double per = (a+b+c)/2;
        double area = sqrt(per*(per-a)*(per-b)*(per-c));
        cout << area << endl;
    }
    else {
        throw invalid_argument("Point is not a triangle");
    }
}

void triangle::perimeter() {
    if (existence()) {
        double a = sqrt(pow(p[1].x - p[0].x, 2) + pow(p[1].y - p[0].y, 2));
        double b = sqrt(pow(p[2].x - p[1].x, 2) + pow(p[2].y - p[1].y, 2));
        double c = sqrt(pow(p[0].x - p[2].x, 2) + pow(p[0].y - p[2].y, 2));
        double per = (a+b+c);
        cout << per << endl;
    }
    else {
        throw invalid_argument("Point is not a triangle");
    }
}
void triangle::in_point(double x, double y) {
    if (existence()) {
        double d1 = (x - p[1].x) * (p[0].y - p[1].y) - (p[0].x - p[1].x) * (y - p[1].y);
        double d2 = (x - p[2].x) * (p[1].y - p[2].y) - (p[1].x - p[2].x) * (y - p[2].y);
        double d3 = (x - p[0].x) * (p[2].y - p[0].y) - (p[2].x - p[0].x) * (y - p[0].y);

        bool has_neg = (d1 < 0) || (d2 < 0) || (d3 < 0);
        bool has_pos = (d1 > 0) || (d2 > 0) || (d3 > 0);

        if (!(has_neg && has_pos)) {
            cout << "Your point is in the triangle" << endl;
        } else {
            cout << "Your point is out of the triangle" << endl;
        }
    } else {
        cout << "We dont have a triangle" << endl;
    }
}