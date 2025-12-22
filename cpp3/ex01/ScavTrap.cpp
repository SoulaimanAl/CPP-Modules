#include "ScavTrap.hpp"

ScavTrap::ScavTrap()
{
    Hpoint = 100;
    Epoint = 50;
    Apoint = 20;
    std::cout << "Default constructor ScavTrap called" << std::endl;
}

ScavTrap::ScavTrap( std::string n )
{
    name = n;
    Hpoint = 100;
    Epoint = 50;
    Apoint = 20;
    std::cout << "constructor ScavTrap called" << std::endl;
}

void ScavTrap::guardGate() { std::cout << "ScavTrap " << name << " is now in Gate keeper mode." << std::endl; }

void ScavTrap::attack(const std::string& target)
{
    if (Epoint)
    {
        std::cout << "ScavTrap " << name << " attacks " << target << ", causing " << Apoint << " points of damage!" << std::endl;
        --Epoint;
    }
}

ScavTrap::~ScavTrap() { std::cout << "Destructor ScavTrap called" << std::endl; }