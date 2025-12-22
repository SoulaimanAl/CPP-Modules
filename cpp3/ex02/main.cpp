#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main()
{
    FragTrap frag("FragBot");

    frag.attack("Enemy");
    frag.takeDamage(40);
    frag.beRepaired(20);
    frag.highFivesGuys();

    for (int i = 0; i < 100; ++i)
        frag.attack("Wall");

    frag.highFivesGuys();
    frag.beRepaired(20);

    return 0;
}