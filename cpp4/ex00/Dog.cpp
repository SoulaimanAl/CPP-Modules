#include "Dog.hpp"

Dog::Dog()
{
    type = "Dog";
    std::cout << "constructor Dog called" << std::endl;
}

Dog::Dog( Dog& P )
{
    type = P.type;
    std::cout << "constructor Dog called" << std::endl;
}

Dog& Dog::operator=( const Dog& P )
{
    type = P.type;
    return (*this);
}

void Dog::makeSound() const { std::cout << "wolf..." << std::endl; }

Dog::~Dog() { std::cout << "destructor Dog called" << std::endl; }