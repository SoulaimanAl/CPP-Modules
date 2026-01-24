#pragma once

#include "Animal.hpp"

class Dog : public Animal
{

public:

    Dog();
    Dog( Dog& P );
    void makeSound() const;
    Dog& operator=( const Dog& P );
    ~Dog();
};