#ifndef FIGURE_H
#define FIGURE_H

#include <iostream>
#include <vector>
#include <cmath>

struct Point {
    double x, y;
    bool operator==(const Point& other) const {
        return (std::abs(x - other.x) < 1e-6) && (std::abs(y - other.y) < 1e-6);
    }
};

class Figure {
public:
    virtual ~Figure() = default;
    
    virtual Point center() const = 0;
    virtual double area() const = 0;
    virtual void print(std::ostream& os) const = 0;
    virtual void read(std::istream& is) = 0;
    
    virtual bool operator==(const Figure& other) const = 0;
    virtual Figure& operator=(const Figure& other) = 0;
    
    explicit virtual operator double() const { return area(); }
};

std::ostream& operator<<(std::ostream& os, const Figure& figure);
std::istream& operator>>(std::istream& is, Figure& figure);

#endif