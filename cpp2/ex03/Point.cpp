#include "Point.hpp"

Point::Point() : x(0), y(0) {}

Point::Point( const float A, const float B ) : x(A), y(B) {};

Point::Point( const Point& P ) : x(P.x), y(P.y) {};

Point& Point::operator=( const Point& F ) { (void)F; return (*this); }

const Fixed& Point::getx() const
{
    return (x);
}

const Fixed& Point::gety() const
{
    return (y);
}

Point::~Point(){}