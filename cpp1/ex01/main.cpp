#include "Zombie.hpp"

int main()
{
    std::string     name = "bounit";
    Zombie          *new_z;

    new_z = zombieHorde(4, name);
    if (!new_z)
        return (1);
    for (int i = 0; i < 4; i++)
        new_z->announce();
    delete[] new_z;
    return (0);
}
