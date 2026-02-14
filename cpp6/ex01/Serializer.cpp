#include "Serializer.hpp"

Serializer::Serializer() { std::cout << "Serializer Constructed called" << std::endl; };

Serializer::Serializer( Serializer &P )
{
    (void)P;

    std::cout << "Serializer Constructed called" << std::endl;
}

uintptr_t Serializer::serialize( Data* ptr ) { return (reinterpret_cast<uintptr_t> (ptr)); };

Data* Serializer::deserialize(uintptr_t raw) { return (reinterpret_cast<Data*> (raw)); };

const Serializer Serializer::operator=( const Serializer &P )
{
    (void)P;

    return (*this);
}

Serializer::~Serializer() { std::cout << "Serializer Destructor called" << std::endl; };