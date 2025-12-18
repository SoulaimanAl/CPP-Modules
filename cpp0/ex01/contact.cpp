#include "contact.hpp"
#include <stdlib.h>

int    contact::read()
{ 
    std::string strs[5];
    std::string labels[5] = {"first name: ", "last name: ", "nickname: ", "phone number: ", "darkest secret: "};

    for (int i = 0; i < 5; i++)
    {
        std::cout << labels[i];
        // std::cin >> strs[i];
        // std::getline(std::cin, strs[i]);
        if (!std::getline(std::cin, strs[i]))
            return (0);
    }
    first_name = strs[0];
    last_name = strs[1];
    nick_name = strs[2];
    dark_secret = strs[4];
    phone_num = strs[3];
    return (1);
}

void    print_nine_char(std::string string)
{
    std::cout << "|";
    for (int i = 0; i < 9; i++)
    {
        std::cout << string[i];
    }
    std::cout << ".|";
}

void    contact::print()
{
    if (first_name.size() >= 10)
        print_nine_char(first_name);
    else
        std::cout << "|" << std::setw(10) << first_name << "|";
    if (last_name.size() >= 10)
        print_nine_char(last_name);
    else
        std::cout << "|" << std::setw(10) << last_name << "|";
    if (nick_name.size() >= 10)
        print_nine_char(nick_name);
    else
        std::cout << "|" << std::setw(10) << nick_name << "|";
}