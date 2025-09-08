#pragma once
#include "point.h"
#include <cmath>
#include <string>
#include <sstream>

class Circle {
    Point center;
    double radius;

public:
    Circle();
    Circle(const Point& center, double radius);
    Circle(const Circle& other);

    bool equals(const Circle& other) const;
    void flip();
    void move(double x, double y);
    double getSurface() const;

    std::string toString() const;
    Point getCenter() const;
    double getRadius() const;
};
