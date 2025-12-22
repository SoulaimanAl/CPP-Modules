#include "FragTrap.hpp"

FragTrap::FragTrap()
{
    Hpoint = 100;
    Epoint = 100;
    Apoint = 30;
    std::cout << "Default constructor FragTrap called" << std::endl;
}

FragTrap::FragTrap( std::string n )
{
    name = n;
    Hpoint = 100;
    Epoint = 100;
    Apoint = 30;
    std::cout << "constructor FragTrap called" << std::endl;
}

void FragTrap::highFivesGuys(void) { std::cout << "Crushed it! Gimme a high five!" << std::endl; }

FragTrap::~FragTrap() { std::cout << "Destructor FragTrap called" << std::endl; }