#define CATCH_CONFIG_MAIN
#include "catch_amalgamated.hpp"
#include "circle.h"
#include <cmath>

TEST_CASE("Circle basics") {
    Circle c(Point(0, 0), 3.0);
    REQUIRE(c.getRadius() == 3.0);
    REQUIRE(c.getCenter().equals(Point(0, 0)));
    REQUIRE(c.getSurface() == Catch::Approx(3.0 * 3.0 * M_PI));

}

TEST_CASE("Circle move") {
    Circle c(Point(1, 2), 2.0);
    c.move(3, 4);
    REQUIRE(c.getCenter().equals(Point(4, 6)));
}

TEST_CASE("Circle flip") {
    Circle c(Point(3, -4), 1.0);
    c.flip();
    REQUIRE(c.getCenter().equals(Point(-3, 4)));
}

TEST_CASE("Circle equals") {
    Circle a(Point(1, 1), 5.0);
    Circle b(Point(1, 1), 5.0);
    Circle c(Point(2, 2), 5.0);
    REQUIRE(a.equals(b));
    REQUIRE_FALSE(a.equals(c));
}
