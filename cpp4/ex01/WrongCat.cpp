#include "WrongCat.hpp"

WrongCat::WrongCat()
{
    type = "WrongCat";
    std::cout << "constructor WrongCat called" << std::endl;
}

WrongCat::WrongCat( WrongCat& P )
{
    type = P.type;
    std::cout << "constructor WrongCat called" << std::endl;
}

WrongCat& WrongCat::operator=( const WrongCat& P )
{
    type = P.type;
    return (*this);
}

void WrongCat::makeSound() const { std::cout << "meow..." << std::endl; }

WrongCat::~WrongCat() { std::cout << "destructor WrongCat called" << std::endl; }