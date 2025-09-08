#include "circle.h"
#include <sstream>
#include <iomanip>
#include <cmath>

Circle::Circle(const Point& center, double radius)
    : center(center), radius(radius) {}

Circle::Circle(const Circle& other)
    : center(other.center), radius(other.radius) {}

double Circle::getSurface() const {
    return M_PI * radius * radius;
}

void Circle::flip() {
    center.flip();
}

void Circle::move(double x, double y) {
    center.move(x, y);
}

bool Circle::equals(const Circle& other) const {
    return center.equals(other.center) && std::abs(radius - other.radius) < 1e-6;
}

Point Circle::getCenter() const {
    return center;
}

double Circle::getRadius() const {
    return radius;
}

std::string Circle::toString() const {
    std::ostringstream oss;
    oss << std::fixed << std::setprecision(2);
    oss << "Circle(Center: " << center.toString()
        << ", Radius: " << radius << ")";
    return oss.str();
}
