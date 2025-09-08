// triangle.h
#pragma once
#include "point.h"
#include <string>

class Triangle {
    Point a, b, c;

public:
    Triangle();
    Triangle(Point a, Point b, Point c);
    Triangle(const Triangle& other);

    bool equals(const Triangle& other) const;
    void move(double x, double y);
    void flip();
    double getSurface() const;
    std::string toString() const;

    Point getA() const { return a; }
    Point getB() const { return b; }
    Point getC() const { return c; }
};

inline bool operator==(const Triangle& lhs, const Triangle& rhs) {
    return lhs.equals(rhs);
}
