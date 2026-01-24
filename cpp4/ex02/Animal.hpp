#ifndef ANIMAL_HPP
#define ANIMAL_HPP

#include <iostream>
#include <string>

class Animal
{

protected:

    std::string type;

public:

    Animal();
    Animal( Animal& P );
    virtual void makeSound( void ) const = 0;
    const std::string& getType( void ) const;
    Animal& operator=( const Animal& P );
    virtual ~Animal();
};


#endif