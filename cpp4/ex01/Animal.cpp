#include "Animal.hpp"

Animal::Animal()
{
    type = "";
    std::cout << "constructor Animal called" << std::endl;
}

Animal::Animal( Animal& P )
{
    type = P.type;
    std::cout << "constructor Animal called" << std::endl;
}

const std::string& Animal::getType() const { return (type); }

Animal& Animal::operator=( const Animal& P )
{
    type = P.type;
    return (*this);
}

void Animal::makeSound() const { std::cout << "<No Sound>" << std::endl; }

Animal::~Animal() { std::cout << "destructor Animal called" << std::endl; }