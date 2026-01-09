#include "Point.hpp"

Point::Point() : x(0.0), y(0.0) {}

Point::Point(double x, double y) : x(x), y(y) {}

double Point::getX() const {
    return x;
}

double Point::getY() const {
    return y;
}

std::ostream& operator<<(std::ostream& os, const Point& p) {
    os << "(" << p.x << ", " << p.y << ")";
    return os;
}

std::istream& operator>>(std::istream& is, Point& p) {
    is >> p.x >> p.y;
    return is;
}

Point operator+(const Point& p1, const Point& p2) {
    return Point(p1.x + p2.x, p1.y + p2.y);
}

Point operator-(const Point& p1, const Point& p2) {
    return Point(p1.x - p2.x, p1.y - p2.y);
}

bool operator==(const Point& p1, const Point& p2) {
    return (p1.x == p2.x) && (p1.y == p2.y);
}

bool operator!=(const Point& p1, const Point& p2) {
    return !(p1 == p2);
}

Point& Point::operator=(const Point& p) {
    if (this != &p) {
        x = p.x;
        y = p.y;
    }
    return *this;
}

Point& Point::operator+=(const Point& p) {
    x += p.x;
    y += p.y;
    return *this;
}

Point& Point::operator-=(const Point& p) {
    x -= p.x;
    y -= p.y;
    return *this;
}

bool equals(const Point& p1, const Point& p2, double tolerance) {
    return (std::abs(p1.getX() - p2.getX()) < tolerance) && 
           (std::abs(p1.getY() - p2.getY()) < tolerance);
}