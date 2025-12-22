#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int main()
{
    ScavTrap scav("ScavBot");

    scav.attack("Intruder");
    scav.takeDamage(30);
    scav.beRepaired(10);
    scav.guardGate();


    for (int i = 0; i < 50; ++i)
        scav.attack("Drone");

    scav.guardGate();
    scav.beRepaired(10);

    return 0;
}