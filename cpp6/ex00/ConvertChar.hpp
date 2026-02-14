#pragma once

#include <iostream>
#include <sstream>
#include <limits>
#include <cmath>

class ConvertChar
{

public:

    ConvertChar();
    ConvertChar( ConvertChar &P );
    const ConvertChar operator=( const ConvertChar &P );
    ~ConvertChar();
    static void    convertType( std::string &input );
};