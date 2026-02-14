#include "ScalarConverte.hpp"

ScalarConverte::ScalarConverte() { std::cout << "ScalarConverte Constructed called" << std::endl; };

ScalarConverte::ScalarConverte( ScalarConverte &P )
{
    (void)P;

    std::cout << "ScalarConverte Constructed called" << std::endl;
}

const ScalarConverte ScalarConverte::operator=( const ScalarConverte &P )
{
    (void)P;

    return (*this);
}

void    ScalarConverte::convert( std::string &input )
{
    ConvertChar::convertType(input);
    ConvertInt::convertType(input);
    ConvertFloat::convertType(input);
    ConvertDouble::convertType(input);
}

ScalarConverte::~ScalarConverte() { std::cout << "ScalarConverte Destructor called" << std::endl; };