#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <cmath>

class Fixed
{
    int                 fp_value;
    static const int    fb_value = 8;
    public:
    Fixed();
    Fixed( const Fixed& P );
    Fixed( int const var );
    Fixed( float const var);
    Fixed& operator=( const Fixed& P );
    int getRawBits( void ) const;
    void setRawBits( int const raw );
    float toFloat( void ) const;
    int toInt( void ) const;
    ~Fixed();
};
std::ostream& operator<<( std::ostream& P , const Fixed& other);

#endif
