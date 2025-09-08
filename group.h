#pragma once
#include <vector>
#include <string>
#include "line.h"
#include "triangle.h"
#include "quadrilateral.h"

class Group {
    std::vector<Line>          lines;
    std::vector<Triangle>      triangles;
    std::vector<Quadrilateral> quadrilaterals;

public:
    Group();
    Group(const Group& other);

    bool equals(const Group& other) const;

    void remove(const Line& l);
    void remove(const Triangle& t);
    void remove(const Quadrilateral& q);

    void add(const Line& l);
    void add(const Triangle& t);
    void add(const Quadrilateral& q);

    double getSurface() const;        // suma pól figur w grupie
    void flip();
    void move(double x, double y);

    std::string toString() const;

    const std::vector<Line>&          getLines() const { return lines; }
    const std::vector<Triangle>&      getTriangles() const { return triangles; }
    const std::vector<Quadrilateral>& getQuadrilaterals() const { return quadrilaterals; }
};
