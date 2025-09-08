#include "line.h"
#include <sstream>

Line::Line() : a(Point()), b(Point()) {}

Line::Line(Point a, Point b) : a(a), b(b) {}

Line::Line(const Line& other) : a(other.a), b(other.b) {}

bool Line::equals(const Line& other) const {
    return a.equals(other.a) && b.equals(other.b);
}

bool Line::operator==(const Line& other) const {
    return equals(other);
}

void Line::flip() {
    a.flip();
    b.flip();
}

void Line::move(double x, double y) {
    a.move(x, y);
    b.move(x, y);
}

std::string Line::toString() const {
    std::ostringstream oss;
    oss << "Line(" << a.toString() << ", " << b.toString() << ")";
    return oss.str();
}
