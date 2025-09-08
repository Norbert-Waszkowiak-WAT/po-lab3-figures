#pragma once
#include <string>
#include "point.h"

class Line {
    Point a;
    Point b;

public:
    Line();
    Line(Point a, Point b);
    Line(const Line& other);

    bool equals(const Line& other) const;

    void flip();
    void move(double x, double y);

    std::string toString() const;

    // pomocniczo (bywa wygodne w testach)
    Point getA() const { return a; }
    Point getB() const { return b; }
};
