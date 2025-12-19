#ifndef HUMANB_HPP
#define HUMANB_HPP

#include <iostream>
#include <string>
#include "Weapon.hpp"

class HumanB
{
    std::string name;
    Weapon      *weapon;
    public:
    HumanB(std::string n) : name(n) , weapon(NULL) {};
    void attack( void );
    void setWeapon( Weapon& w );
};

#endif