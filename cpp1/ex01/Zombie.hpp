#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP

#include <iostream>
#include <string>

class Zombie
{
    std::string name;
    public:
    void announce( void );
    std::string& getname( void );
    void setname( std::string& str );
    ~Zombie();
};
void randomChump( std::string name );
Zombie* newZombie( std::string name );
Zombie* zombieHorde( int N, std::string name );


#endif