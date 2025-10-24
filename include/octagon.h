#ifndef OCTAGON_H
#define OCTAGON_H

#include "figure.h"

class Octagon : public Figure {
private:
    Point vertices[8];
    
public:
    Octagon() = default;
    Octagon(const Point& center, double radius);
    
    Point center() const override;
    double area() const override;
    void print(std::ostream& os) const override;
    void read(std::istream& is) override;
    
    bool operator==(const Figure& other) const override;
    Octagon& operator=(const Figure& other) override;
};

#endif