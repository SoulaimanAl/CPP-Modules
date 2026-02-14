#pragma once

#include "AForm.hpp"

class Intern
{

public:

    Intern();
    Intern( Intern& P );
    const Intern& operator=( const Intern& P );
    ~Intern();

    AForm*  makeForm( std::string &n_form, std::string &t_form );
};
