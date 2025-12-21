#include "Fixed.hpp"

Fixed::Fixed() : fp_value(0) {}

Fixed::Fixed( const Fixed& P ) { setRawBits(P.getRawBits()); }

Fixed::Fixed ( int const var ) { fp_value = var << fb_value; }

Fixed::Fixed( float const var ) { fp_value = roundf(var * (1 << fb_value)); }

float Fixed::toFloat( void ) const { return ((float)fp_value / (1 << fb_value)); }

int Fixed::toInt( void ) const { return (fp_value >> fb_value); }

int Fixed::getRawBits( void ) const { return (fp_value); }

void Fixed::setRawBits( int const raw ) { fp_value = raw; }

bool    Fixed::operator>(const Fixed& P) { return (fp_value > P.fp_value); }

bool    Fixed::operator<(const Fixed& P) { return (fp_value < P.fp_value); }

bool    Fixed::operator>=(const Fixed& P) { return (fp_value >= P.fp_value); }

bool    Fixed::operator<=(const Fixed& P) { return (fp_value <= P.fp_value); }

bool    Fixed::operator==(const Fixed& P) { return (fp_value == P.fp_value); }

bool    Fixed::operator!=(const Fixed& P) { return (fp_value != P.fp_value); }

Fixed& Fixed::operator=( const Fixed& P )
{
    setRawBits(P.getRawBits());
    return (*this);
}

Fixed Fixed::operator+(const Fixed& other) const
{
    Fixed tmp = *this;

    tmp.fp_value += other.fp_value;
    return (tmp);
}

Fixed Fixed::operator-(const Fixed& other) const
{
    Fixed tmp = *this;

    tmp.fp_value -= other.fp_value;
    return (tmp);
}

Fixed Fixed::operator*(const Fixed& other) const
{
    Fixed tmp = *this;

    tmp.fp_value = (fp_value * other.fp_value) >> fb_value;
    return (tmp);
}

Fixed Fixed::operator/(const Fixed& other) const
{
    Fixed tmp = *this;

    tmp.fp_value = (fp_value << fb_value) / other.fp_value;
    return (tmp);
}


Fixed& Fixed::operator++()
{
    this->fp_value += 1;
    return (*this);
}

Fixed& Fixed::operator--()
{
    this->fp_value -= 1;
    return (*this);
}

Fixed Fixed::operator++( int )
{
    Fixed tmp = *this;
    fp_value += 1;
    return (tmp);
}

Fixed Fixed::operator--( int )
{
    Fixed tmp = *this;
    this->fp_value -= 1;
    return (tmp);
}

std::ostream& operator<<( std::ostream& P , const Fixed& other)
{
    P << other.toFloat();
    return (P);
}

Fixed& Fixed::min( Fixed& A, Fixed& B )
{
    if (A > B)
        return (B);
    return (A);
}

const Fixed& Fixed::min( const Fixed& A, const Fixed& B )
{
    if (A.fp_value > B.fp_value)
        return (B);
    return (A);
}

Fixed& Fixed::max( Fixed& A, Fixed& B )
{
    if (A > B)
        return (A);
    return (B);
}

const Fixed& Fixed::max( const Fixed& A, const Fixed& B )
{
    if (A.fp_value > B.fp_value)
        return (A);
    return (B);
}

Fixed::~Fixed() {}
