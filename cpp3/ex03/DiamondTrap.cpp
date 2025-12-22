#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap()
{
    Epoint = 50;
    std::cout << "Default constructor DiamondTrap called" << std::endl;
}

DiamondTrap::DiamondTrap( std::string n )
{
    name = n;
    ClapTrap::name = n + "_clap_name";
    Epoint = 50;
    std::cout << "constructor DiamondTrap called" << std::endl;
}

void DiamondTrap::whoAmI()
{
    std::cout << "Name in class DiamondTrap is: " << name << std::endl;
    std::cout << "Name in class ClapTrap is: " << ClapTrap::name << std::endl;
}

DiamondTrap::~DiamondTrap() { std::cout << "Destructor DiamondTrap called" << std::endl; }