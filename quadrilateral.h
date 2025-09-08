// quadrilateral.h
#pragma once
#include "point.h"
#include <string>

class Quadrilateral {
    Point a, b, c, d;

public:
    Quadrilateral();
    Quadrilateral(Point a, Point b, Point c, Point d);
    Quadrilateral(const Quadrilateral& other);

    bool equals(const Quadrilateral& other) const;
    void move(double x, double y);
    void flip();
    double getSurface() const;
    std::string toString() const;

    Point getA() const { return a; }
    Point getB() const { return b; }
    Point getC() const { return c; }
    Point getD() const { return d; }
};

inline bool operator==(const Quadrilateral& lhs, const Quadrilateral& rhs) {
    return lhs.equals(rhs);
}
