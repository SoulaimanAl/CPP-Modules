#include "Dog.hpp"

Dog::Dog()
{
    brain = new Brain();
    type = "Dog";
    std::cout << "constructor Dog called" << std::endl;
}

Dog::Dog( Dog& P )
{
    type = P.type;
    brain = new Brain(*P.brain);
    std::cout << "constructor Dog called" << std::endl;
}

Dog& Dog::operator=( const Dog& P )
{
    if (this != &P)
    {
        delete brain;
        type = P.type;
        brain = new Brain(*P.brain);
    }
    return (*this);
}

Brain*  Dog::getBrain() { return (brain); }

void Dog::makeSound() const { std::cout << "wolf..." << std::endl; }

Dog::~Dog()
{
    std::cout << "destructor Dog called" << std::endl;
    delete brain;
}