#pragma once
#include <string>
#include "point.h"

class Quadrilateral {
    Point a, b, c, d;

public:
    Quadrilateral();
    Quadrilateral(Point a, Point b, Point c, Point d);
    Quadrilateral(const Quadrilateral& other);

    bool equals(const Quadrilateral& other) const;

    void flip();
    void move(double x, double y);

    double getSurface() const;  
    std::string toString() const;

    // do ewentualnych testów/pomocy
    Point getA() const { return a; }
    Point getB() const { return b; }
    Point getC() const { return c; }
    Point getD() const { return d; }
};
