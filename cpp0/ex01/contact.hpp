#ifndef CONTACT_HPP
#define CONTACT_HPP

#include <string>
#include <iostream>
#include <iomanip>

class contact
{
    std::string first_name;
    std::string last_name;
    std::string nick_name;
    std::string dark_secret;
    std::string phone_num;
    public:
    int    read();
    void    print();
};

#endif