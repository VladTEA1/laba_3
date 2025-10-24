#ifndef HEXAGON_H
#define HEXAGON_H

#include "figure.h"

class Hexagon : public Figure {
private:
    Point vertices[6];
    
public:
    Hexagon() = default;
    Hexagon(const Point& center, double radius);
    
    Point center() const override;
    double area() const override;
    void print(std::ostream& os) const override;
    void read(std::istream& is) override;
    
    bool operator==(const Figure& other) const override;
    Hexagon& operator=(const Figure& other) override;
};

#endif