#ifndef POINT_HPP
#define POINT_HPP

#include <iostream>
#include <cmath>

class Point {
private:
    double x;
    double y;

public:
    Point();
    Point(double x, double y);
    
    double getX() const;
    double getY() const;
    
    friend std::ostream& operator<<(std::ostream& os, const Point& p);
    friend std::istream& operator>>(std::istream& is, Point& p);
    friend Point operator+(const Point& p1, const Point& p2);
    friend Point operator-(const Point& p1, const Point& p2);
    friend bool operator==(const Point& p1, const Point& p2);
    friend bool operator!=(const Point& p1, const Point& p2);
    
    Point& operator=(const Point& p);
    Point& operator+=(const Point& p);
    Point& operator-=(const Point& p);
};

bool equals(const Point& p1, const Point& p2, double tolerance = 1e-9);

#endif