#pragma once

#include "Animal.hpp"

class Cat : public Animal
{

public:

    Cat();
    Cat( Cat& P );
    void makeSound() const;
    Cat& operator=( const Cat& P );
    ~Cat();
};