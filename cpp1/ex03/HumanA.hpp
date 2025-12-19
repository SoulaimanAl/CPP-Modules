#ifndef HUMANA_HPP
#define HUMANA_HPP

#include <iostream>
#include <string>
#include "Weapon.hpp"

class HumanA
{
    std::string name;
    Weapon&      weapon;
    public:
    HumanA(std::string n, Weapon& w) : name(n), weapon(w) {};
    void attack( void );
};

#endif