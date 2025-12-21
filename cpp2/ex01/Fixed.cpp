#include "Fixed.hpp"

Fixed::Fixed()
{
    fp_value = 0;
    std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed( const Fixed& P )
{
    std::cout << "Copy constructor called" << std::endl;
    *this = P;
}

Fixed::Fixed ( int const var )
{
    fp_value = var << fb_value;
    std::cout << "Int constructor called" << std::endl;
}

Fixed::Fixed( float const var )
{
    fp_value = roundf(var * (1 << fb_value));
    std::cout << "Float constructor called" << std::endl;
}

float Fixed::toFloat( void ) const
{
    return ((float)fp_value / (1 << fb_value));
}

int Fixed::toInt( void ) const
{
    return (fp_value >> fb_value);
}

Fixed& Fixed::operator=( const Fixed& P )
{
    std::cout << "Copy assignment operator called" << std::endl;
    setRawBits(P.getRawBits());
    return (*this);
}

std::ostream& operator<<( std::ostream& P , const Fixed& other)
{
    P << other.toFloat();
    return (P);
}

int Fixed::getRawBits( void ) const
{
    return (fp_value);
}

void Fixed::setRawBits( int const raw )
{
    fp_value = raw;
}

Fixed::~Fixed() { std::cout << "Destructor called" << std::endl; }
