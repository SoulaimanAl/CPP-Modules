#include "Zombie.hpp"

void randomChump( std::string name )
{
    Zombie new_z;

    new_z.setname(name);
    new_z.announce();
}