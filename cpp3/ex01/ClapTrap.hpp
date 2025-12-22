#ifndef CLAPTRAP_HPP
#define CLAPTRAP_HPP

#include <iostream>
#include <string>

class ClapTrap
{
protected:

    std::string     name;
    unsigned int    Hpoint;
    unsigned int    Epoint;
    unsigned int    Apoint;

public:

    ClapTrap();
    ClapTrap( ClapTrap& P );
    ClapTrap( std::string n );
    ClapTrap& operator=( ClapTrap& P );
    void      setvalues( ClapTrap &P );
    void takeDamage(unsigned int amount);
    void beRepaired(unsigned int amount);
    void attack(const std::string& target);
    ~ClapTrap();
};


#endif