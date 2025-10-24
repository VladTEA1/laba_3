#include "hexagon.h"
#include <cmath>

Hexagon::Hexagon(const Point& center, double radius) {
    for (int i = 0; i < 6; ++i) {
        double angle = 2 * 3.14159265358979323846 * i / 6;
        vertices[i].x = center.x + radius * cos(angle);
        vertices[i].y = center.y + radius * sin(angle);
    }
}

Point Hexagon::center() const {
    Point c = {0, 0};
    for (const auto& v : vertices) {
        c.x += v.x;
        c.y += v.y;
    }
    c.x /= 6;
    c.y /= 6;
    return c;
}

double Hexagon::area() const {
    // Площадь правильного шестиугольника: (3√3 * L^2)/2
    double side = sqrt(pow(vertices[1].x - vertices[0].x, 2) + 
                      pow(vertices[1].y - vertices[0].y, 2));
    return (3 * sqrt(3) * side * side) / 2;
}

void Hexagon::print(std::ostream& os) const {
    for (const auto& v : vertices) {
        os << "(" << v.x << ", " << v.y << ") ";
    }
}

void Hexagon::read(std::istream& is) {
    for (int i = 0; i < 6; ++i) {
        is >> vertices[i].x >> vertices[i].y;
    }
}

bool Hexagon::operator==(const Figure& other) const {
    const Hexagon* otherHex = dynamic_cast<const Hexagon*>(&other);
    if (!otherHex) return false;
    
    for (int i = 0; i < 6; ++i) {
        if (!(vertices[i] == otherHex->vertices[i])) {
            return false;
        }
    }
    return true;
}

Hexagon& Hexagon::operator=(const Figure& other) {
    const Hexagon* otherHex = dynamic_cast<const Hexagon*>(&other);
    if (otherHex) {
        for (int i = 0; i < 6; ++i) {
            vertices[i] = otherHex->vertices[i];
        }
    }
    return *this;
}