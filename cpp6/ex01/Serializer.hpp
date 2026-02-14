#pragma once

#include <iostream>
#include <stdint.h>

struct Data
{
    int a;
};

class Serializer
{
    
public:
    
    Serializer( Serializer &P );
    const Serializer operator=( const Serializer &P );
    Serializer();
    static uintptr_t serialize( Data* ptr );
    static Data* deserialize(uintptr_t raw);
    ~Serializer();
};