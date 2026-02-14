#pragma once

#include <iostream>
#include <cstdlib>
#include <ctime>

class Base
{

public:

    Base * generate(void);
    void identify(Base* p);
    void identify(Base &p);
    virtual ~Base();
};