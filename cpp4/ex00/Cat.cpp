#include "Cat.hpp"

Cat::Cat()
{
    type = "Cat";
    std::cout << "constructor Cat called" << std::endl;
}

Cat::Cat( Cat& P )
{
    type = P.type;
    std::cout << "constructor Cat called" << std::endl;
}

Cat& Cat::operator=( const Cat& P )
{
    type = P.type;
    return (*this);
}

void Cat::makeSound() const { std::cout << "meow..." << std::endl; }

Cat::~Cat() { std::cout << "destructor Cat called" << std::endl; }