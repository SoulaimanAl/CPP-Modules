#include "Fixed.hpp"

Fixed::Fixed()
{
    fp_value = 0;
    std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed( Fixed& P )
{
    std::cout << "Copy constructor called" << std::endl;
    setRawBits(P.getRawBits());
}

Fixed& Fixed::operator=( Fixed& P )
{
    std::cout << "Copy assignment operator called" << std::endl;
    setRawBits(P.getRawBits());
    return (*this);
}

int Fixed::getRawBits( void ) const
{
    std::cout << "getRawBits member function called" << std::endl;
    return (fp_value);
}

void Fixed::setRawBits( int const raw )
{
    fp_value = raw;
}

Fixed::~Fixed() { std::cout << "Destructor called" << std::endl; }
