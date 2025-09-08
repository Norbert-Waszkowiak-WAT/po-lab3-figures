#pragma once
#include <string>
#include "point.h"

class Triangle {
    Point a;
    Point b;
    Point c;

public:
    Triangle();
    Triangle(Point a, Point b, Point c);
    Triangle(const Triangle& other);

    bool equals(const Triangle& other) const;

    void flip();
    void move(double x, double y);

    double getSurface() const;  // Heron
    std::string toString() const;

    // (opcjonalnie do testów)
    Point getA() const { return a; }
    Point getB() const { return b; }
    Point getC() const { return c; }
};
