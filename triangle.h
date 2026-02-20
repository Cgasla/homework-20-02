
#pragma once
#include <stdexcept>

struct Point {
    double x;
    double y;
};
class triangle {
    private:
    Point p[3];
    int x1;
    int y1;
public:
    triangle(Point a, Point b, Point c);
    bool existence();
    void perimeter();
    void area();
    void in_point(double x1, double y1);
};


