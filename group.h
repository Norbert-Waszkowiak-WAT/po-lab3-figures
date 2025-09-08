#pragma once
#include <vector>
#include <string>
#include "line.h"
#include "triangle.h"
#include "quadrilateral.h"

class Group {
    std::vector<Line> lines;
    std::vector<Triangle> triangles;
    std::vector<Quadrilateral> quads;

public:
    Group();
    Group(const Group& other);

    void add(const Line& l);
    void add(const Triangle& t);
    void add(const Quadrilateral& q);

    void move(double x, double y);
    void flip();
    double getSurface() const;
    bool equals(const Group& other) const;

    std::string toString() const;
};
