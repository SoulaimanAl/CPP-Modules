#pragma once

#include <iostream>
#include <sstream>
#include <limits>
#include <cmath>

class ConvertDouble
{

public:

    ConvertDouble();
    ConvertDouble( ConvertDouble &P );
    const ConvertDouble operator=( const ConvertDouble &P );
    ~ConvertDouble();
    static void    convertType( std::string &input );
};