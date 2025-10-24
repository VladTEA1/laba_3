#include "octagon.h"
#include <cmath>

Octagon::Octagon(const Point& center, double radius) {
    for (int i = 0; i < 8; ++i) {
        double angle = 2 * 3.14159265358979323846 * i / 8;
        vertices[i].x = center.x + radius * cos(angle);
        vertices[i].y = center.y + radius * sin(angle);
    }
}

Point Octagon::center() const {
    Point c = {0, 0};
    for (const auto& v : vertices) {
        c.x += v.x;
        c.y += v.y;
    }
    c.x /= 8;
    c.y /= 8;
    return c;
}

double Octagon::area() const {
    // Площадь правильного восьмиугольника: 2 * (1 + √2) * L^2
    double side = sqrt(pow(vertices[1].x - vertices[0].x, 2) + 
                      pow(vertices[1].y - vertices[0].y, 2));
    return 2 * (1 + sqrt(2)) * side * side;
}

void Octagon::print(std::ostream& os) const {
    for (const auto& v : vertices) {
        os << "(" << v.x << ", " << v.y << ") ";
    }
}

void Octagon::read(std::istream& is) {
    for (int i = 0; i < 8; ++i) {
        is >> vertices[i].x >> vertices[i].y;
    }
}

bool Octagon::operator==(const Figure& other) const {
    const Octagon* otherOct = dynamic_cast<const Octagon*>(&other);
    if (!otherOct) return false;
    
    for (int i = 0; i < 8; ++i) {
        if (!(vertices[i] == otherOct->vertices[i])) {
            return false;
        }
    }
    return true;
}

Octagon& Octagon::operator=(const Figure& other) {
    const Octagon* otherOct = dynamic_cast<const Octagon*>(&other);
    if (otherOct) {
        for (int i = 0; i < 8; ++i) {
            vertices[i] = otherOct->vertices[i];
        }
    }
    return *this;
}