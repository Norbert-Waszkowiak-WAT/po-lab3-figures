#include "group.h"
#include <sstream>

Group::Group() = default;
Group::Group(const Group& other)
    : lines(other.getLines()),
      triangles(other.getTriangles()),
      quadrilaterals(other.getQuadrilaterals()) {}

static bool containsAndEraseLine(std::vector<Line>& v, const Line& l) {
    for (auto it = v.begin(); it != v.end(); ++it) {
        if (it->equals(l)) { v.erase(it); return true; }
    }
    return false;
}
static bool containsAndEraseTri(std::vector<Triangle>& v, const Triangle& t) {
    for (auto it = v.begin(); it != v.end(); ++it) {
        if (it->equals(t)) { v.erase(it); return true; }
    }
    return false;
}
static bool containsAndEraseQuad(std::vector<Quadrilateral>& v, const Quadrilateral& q) {
    for (auto it = v.begin(); it != v.end(); ++it) {
        if (it->equals(q)) { v.erase(it); return true; }
    }
    return false;
}

bool Group::equals(const Group& other) const {
    if (lines.size() != other.getLines().size()) return false;
    if (triangles.size() != other.getTriangles().size()) return false;
    if (quadrilaterals.size() != other.getQuadrilaterals().size()) return false;

    auto copyL = lines;
    for (const auto& l : other.getLines()) if (!containsAndEraseLine(copyL, l)) return false;

    auto copyT = triangles;
    for (const auto& t : other.getTriangles()) if (!containsAndEraseTri(copyT, t)) return false;

    auto copyQ = quadrilaterals;
    for (const auto& q : other.getQuadrilaterals()) if (!containsAndEraseQuad(copyQ, q)) return false;

    return true;
}

void Group::remove(const Line& l)               { containsAndEraseLine(lines, l); }
void Group::remove(const Triangle& t)           { containsAndEraseTri(triangles, t); }
void Group::remove(const Quadrilateral& q)      { containsAndEraseQuad(quadrilaterals, q); }

void Group::add(const Line& l)               { lines.push_back(l); }
void Group::add(const Triangle& t)           { triangles.push_back(t); }
void Group::add(const Quadrilateral& q)      { quadrilaterals.push_back(q); }

double Group::getSurface() const {
    double s = 0.0;
    for (const auto& t : triangles)      s += t.getSurface();
    for (const auto& q : quadrilaterals) s += q.getSurface();
    return s; // linie mają pole 0
}

void Group::flip() {
    for (auto& l : lines) l.flip();
    for (auto& t : triangles) t.flip();
    for (auto& q : quadrilaterals) q.flip();
}

void Group::move(double dx, double dy) {
    for (auto& l : lines) l.move(dx, dy);
    for (auto& t : triangles) t.move(dx, dy);
    for (auto& q : quadrilaterals) q.move(dx, dy);
}

std::string Group::toString() const {
    std::ostringstream os;

    if (lines.empty() && triangles.empty() && quadrilaterals.empty()) {
        return "Group()";
    }

    os << "Group(";
    for (const auto& l : lines)         os << l.toString() << ", ";
    for (const auto& t : triangles)     os << t.toString() << ", ";
    for (const auto& q : quadrilaterals)os << q.toString() << ", ";
    os << ")";
    return os.str();
}
