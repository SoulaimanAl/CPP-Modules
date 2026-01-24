#pragma once

#include "Animal.hpp"
#include "Brain.hpp"

class Cat : public Animal
{

    Brain *brain;

public:

    Cat();
    Cat( Cat& P );
    void makeSound() const;
    Brain* getBrain( void );
    Cat& operator=( const Cat& P );
    ~Cat();
};