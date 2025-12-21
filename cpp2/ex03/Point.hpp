#ifndef POINT_HPP
#define POINT_HPP

#include "Fixed.hpp"

class Point
{
    const Fixed x;
    const Fixed y;
    public:
    Point();
    Point( const float A, const float B );
    Point( const Point& P );
    Point& operator=( const Point &F );
    const Fixed& getx( void ) const;
    const Fixed& gety( void ) const;
    ~Point();
};

bool bsp( Point const a, Point const b, Point const c, Point const point);

#endif