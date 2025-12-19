#include "Zombie.hpp"

int main()
{
    std::string     name = "bounit";
    Zombie          *new_z;

    new_z = newZombie(name);
    new_z->announce();
    randomChump("kahloch");
    delete new_z;
    return (0);
}
