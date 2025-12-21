#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>

class Fixed
{
    int                 fp_value;
    static const int    fb_value = 8;
    public:
    Fixed();
    Fixed( Fixed& P );
    Fixed& operator=( Fixed& P );
    int getRawBits( void ) const;
    void setRawBits( int const raw );
    ~Fixed();
};

#endif
