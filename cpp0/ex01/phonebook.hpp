#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include "contact.hpp"

class phonebook
{
    contact contacts[8];
    int     index;
    int     max;
    public:
    int     add_contact();
    int    print_contacts();
    phonebook();
};


#endif