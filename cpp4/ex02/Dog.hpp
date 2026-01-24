#pragma once

#include "Animal.hpp"
#include "Brain.hpp"

class Dog : public Animal
{

    Brain *brain;

public:

    Dog();
    Dog( Dog& P );
    void makeSound() const;
    Brain* getBrain( void );
    Dog& operator=( const Dog& P );
    ~Dog();
};