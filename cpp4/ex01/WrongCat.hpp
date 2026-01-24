#pragma once

#include "WrongAnimal.hpp"

class WrongCat : public WrongAnimal
{

public:

    WrongCat();
    WrongCat( WrongCat& P );
    void makeSound() const;
    WrongCat& operator=( const WrongCat& P );
    ~WrongCat();
};