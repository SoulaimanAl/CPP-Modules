#include "ClapTrap.hpp"

int main()
{
    ClapTrap    obj;
    ClapTrap a("human");

    obj = a;
    obj.attack("zombie");
    obj.takeDamage(4);
    obj.beRepaired(2);
    obj.takeDamage(6);
    obj.beRepaired(2);
    obj.takeDamage(10);
    obj.beRepaired(2);
}