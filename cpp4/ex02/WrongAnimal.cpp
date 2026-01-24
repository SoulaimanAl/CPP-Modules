#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal()
{
    type = "";
    std::cout << "constructor WrongAnimal called" << std::endl;
}

WrongAnimal::WrongAnimal( WrongAnimal& P )
{
    type = P.type;
    std::cout << "constructor WrongAnimal called" << std::endl;
}

const std::string& WrongAnimal::getType() const { return (type); }

WrongAnimal& WrongAnimal::operator=( const WrongAnimal& P )
{
    type = P.type;
    return (*this);
}

void WrongAnimal::makeSound() const { std::cout << "<No Sound>" << std::endl; }

WrongAnimal::~WrongAnimal() { std::cout << "destructor WrongAnimal called" << std::endl; }