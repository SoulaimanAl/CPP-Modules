#pragma once

#include <iostream>
#include <sstream>
#include <limits>
#include <cmath>

class ConvertInt
{

public:

    ConvertInt();
    ConvertInt( ConvertInt &P );
    const ConvertInt operator=( const ConvertInt &P );
    ~ConvertInt();
    static void    convertType( std::string &input );
};