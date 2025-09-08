#include "group.h"
#include <sstream>

Group::Group() {}

Group::Group(const Group& other)
    : lines(other.lines), triangles(other.triangles), quads(other.quads) {}

void Group::add(const Line& l) {
    lines.push_back(l);
}

void Group::add(const Triangle& t) {
    triangles.push_back(t);
}

void Group::add(const Quadrilateral& q) {
    quads.push_back(q);
}

void Group::move(double x, double y) {
    for (auto& l : lines) l.move(x, y);
    for (auto& t : triangles) t.move(x, y);
    for (auto& q : quads) q.move(x, y);
}

void Group::flip() {
    for (auto& l : lines) l.flip();
    for (auto& t : triangles) t.flip();
    for (auto& q : quads) q.flip();
}

double Group::getSurface() const {
    double area = 0.0;
    for (const auto& t : triangles) area += t.getSurface();
    for (const auto& q : quads) area += q.getSurface();
    return area;
}

bool Group::equals(const Group& other) const {
    return lines == other.lines &&
           triangles == other.triangles &&
           quads == other.quads;
}

std::string Group::toString() const {
    std::string result = "Group(";
    for (const auto& l : lines)
        result += l.toString() + ", ";
    for (const auto& t : triangles)
        result += t.toString() + ", ";
    for (const auto& q : quads)
        result += q.toString() + ", ";
    result += ")";
    return result;
}


