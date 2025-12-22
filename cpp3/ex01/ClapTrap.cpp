#include "ClapTrap.hpp"

ClapTrap::ClapTrap()
{
    Hpoint = 10;
    Epoint = 10;
    Apoint = 0;
    name = "";
    std::cout << "Default constructor ClapTrap called" << std::endl;
}

ClapTrap::ClapTrap( ClapTrap& P )
{
    setvalues(P);
    std::cout << "Copy constructor ClapTrap called" << std::endl;
}

ClapTrap::ClapTrap( std::string n )
{
    name = n;
    Hpoint = 10;
    Epoint = 10;
    Apoint = 0;
    std::cout << "constructor called" << std::endl;
}

ClapTrap& ClapTrap::operator=( ClapTrap& P )
{
    setvalues(P);
    return (*this);
}

void    ClapTrap::setvalues( ClapTrap& P )
{
    name = P.name;
    Hpoint = P.Hpoint;
    Epoint = P.Epoint;
    Apoint = P.Apoint;
}

void ClapTrap::takeDamage(unsigned int amount)
{
    std::cout << "ClapTrap " << name << " take damage "  << amount << std::endl;
    if (Hpoint <= amount)
        Hpoint = 0;
    else
        Hpoint -= amount;
}

void ClapTrap::beRepaired(unsigned int amount)
{
    if (Epoint && Hpoint)
    {
        if (amount > 100 || (Hpoint + amount) > 100)
            Hpoint = 100;
        else
            Hpoint += amount;
        std::cout << "ClapTrap " << name << " has repairs "  << amount << std::endl;
        --Epoint;
    }
}

void ClapTrap::attack(const std::string& target)
{
    if (Epoint)
    {
        std::cout << "ClapTrap " << name << " attacks " << target << ", causing " << Apoint << " points of damage!" << std::endl;
        --Epoint;
    }
}

ClapTrap::~ClapTrap() { std::cout << "Destructor ClapTrap called" << std::endl; }
