#pragma once

#include <iostream>
#include <string>

class Brain
{

public:
    
    std::string ideas[100];

    Brain();
    Brain( const Brain& P );
    Brain& operator=( const Brain& P );
    ~Brain();
};