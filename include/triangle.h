#ifndef TRIANGLE_H
#define TRIANGLE_H

#include "figure.h"

class Triangle : public Figure {
private:
    Point vertices[3];
    
public:
    Triangle() = default;
    Triangle(const Point& center, double radius);
    
    Point center() const override;
    double area() const override;
    void print(std::ostream& os) const override;
    void read(std::istream& is) override;
    
    bool operator==(const Figure& other) const override;
    Triangle& operator=(const Figure& other) override;
};

#endif