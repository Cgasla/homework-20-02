
#pragma once
#include <stdexcept>

struct Point {
    double x;
    double y;
};
class rectangle {
    private:
    Point p[4];
    int x1;
    int y1;
public:
    rectangle(Point a, Point b, Point c, Point d);
    void perimeter();
    void area();
    void in_point(double x1, double y1);
};


