#pragma once

#include <iostream>

#include "ConvertChar.hpp"
#include "ConvertInt.hpp"
#include "ConvertFloat.hpp"
#include "ConvertDouble.hpp"

class ScalarConverte
{

public:

    ScalarConverte();
    ScalarConverte( ScalarConverte &P );
    const ScalarConverte operator=( const ScalarConverte &P );
    static void convert( std::string &input );
    ~ScalarConverte();
};