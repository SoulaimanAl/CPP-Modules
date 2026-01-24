#pragma once

#include <iostream>
#include <string>

class WrongAnimal
{

protected:

    std::string type;

public:

    WrongAnimal();
    WrongAnimal( WrongAnimal& P );
    void makeSound( void ) const;
    const std::string& getType( void ) const;
    WrongAnimal& operator=( const WrongAnimal& P );
    ~WrongAnimal();
};