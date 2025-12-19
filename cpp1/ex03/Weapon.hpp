#ifndef WEAPON_HPP
#define WEAPON_HPP

#include <iostream>
#include <string>

class Weapon
{
    std::string     type;
    public:
    Weapon(std::string t) : type(t) {};
    const std::string&   getType( void );
    void  setType( std::string new_type );
};

#endif