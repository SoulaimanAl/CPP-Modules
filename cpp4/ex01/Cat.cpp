#include "Cat.hpp"

Cat::Cat()
{
    brain = new Brain();
    type = "Cat";
    std::cout << "constructor Cat called" << std::endl;
}

Cat::Cat( Cat& P )
{
    type = P.type;
    brain = new Brain(*P.brain);
    std::cout << "constructor Cat called" << std::endl;
}

Cat& Cat::operator=( const Cat& P )
{
    if (this != &P)
    {
        delete brain;
        type = P.type;
        brain = new Brain(*P.brain);
    }
    return (*this);
}

Brain*  Cat::getBrain() { return (brain); }

void Cat::makeSound() const { std::cout << "meow..." << std::endl; }

Cat::~Cat()
{
    std::cout << "destructor Cat called" << std::endl;
    delete brain;
}