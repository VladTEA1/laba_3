#include "triangle.h"
#include <cmath>

Triangle::Triangle(const Point& center, double radius) {
    for (int i = 0; i < 3; ++i) {
        double angle = 2 * 3.14159265358979323846 * i / 3;
        vertices[i].x = center.x + radius * cos(angle);
        vertices[i].y = center.y + radius * sin(angle);
    }
}

Point Triangle::center() const {
    Point c = {0, 0};
    for (const auto& v : vertices) {
        c.x += v.x;
        c.y += v.y;
    }
    c.x /= 3;
    c.y /= 3;
    return c;
}

double Triangle::area() const {
    double x1 = vertices[0].x, y1 = vertices[0].y;
    double x2 = vertices[1].x, y2 = vertices[1].y;
    double x3 = vertices[2].x, y3 = vertices[2].y;
    
    return std::abs((x1*(y2-y3) + x2*(y3-y1) + x3*(y1-y2)) / 2.0);
}

void Triangle::print(std::ostream& os) const {
    for (const auto& v : vertices) {
        os << "(" << v.x << ", " << v.y << ") ";
    }
}

void Triangle::read(std::istream& is) {
    for (int i = 0; i < 3; ++i) {
        is >> vertices[i].x >> vertices[i].y;
    }
}

bool Triangle::operator==(const Figure& other) const {
    const Triangle* otherTri = dynamic_cast<const Triangle*>(&other);
    if (!otherTri) return false;
    
    for (int i = 0; i < 3; ++i) {
        if (!(vertices[i] == otherTri->vertices[i])) {
            return false;
        }
    }
    return true;
}

Triangle& Triangle::operator=(const Figure& other) {
    const Triangle* otherTri = dynamic_cast<const Triangle*>(&other);
    if (otherTri) {
        for (int i = 0; i < 3; ++i) {
            vertices[i] = otherTri->vertices[i];
        }
    }
    return *this;
}