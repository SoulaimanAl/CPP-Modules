#pragma once

#include <iostream>
#include <sstream>
#include <limits>
#include <cmath>
#include <iomanip>

class ConvertFloat
{

public:

    ConvertFloat();
    ConvertFloat( ConvertFloat &P );
    const ConvertFloat operator=( const ConvertFloat &P );
    ~ConvertFloat();
    static void    convertType( std::string &input );
};