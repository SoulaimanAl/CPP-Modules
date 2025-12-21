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

    int toInt( void ) const;
    int getRawBits( void ) const;
    float toFloat( void ) const;
    void setRawBits( int const raw );

    bool operator>( const Fixed &P );
    bool operator<( const Fixed &P );
    bool operator>=( const Fixed &P );
    bool operator<=( const Fixed &P );
    bool operator==( const Fixed &P );
    bool operator!=( const Fixed &P  );

    Fixed& operator=( const Fixed& P );
    Fixed operator+( const Fixed& A ) const;
    Fixed operator-( const Fixed& A ) const;
    Fixed operator*( const Fixed& A ) const;
    Fixed operator/( const Fixed& A ) const;
    Fixed& operator++( );
    Fixed& operator--( );
    Fixed  operator++( int );
    Fixed  operator--( int );

    static Fixed& min( Fixed& A, Fixed& B );
    static const Fixed& min( const Fixed& A, const Fixed& B );
    static Fixed& max( Fixed& A, Fixed& B );
    static const Fixed& max( const Fixed& A, const Fixed& B );

    ~Fixed();
};
std::ostream& operator<<( std::ostream& P , const Fixed& other);

#endif








// 0.12345679
// 12345679
//0.00390625
//0.0078125