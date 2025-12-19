#include "Zombie.hpp"

void Zombie::announce()
{
    std::cout << name << ":  BraiiiiiiinnnzzzZ..." << std::endl;
}

std::string& Zombie::getname( void )
{
    return (name);
}

void    Zombie::setname( std::string& n )
{
    name = n;
}

Zombie::~Zombie()
{
    std::cout << name << " has died!" << std::endl;
}
