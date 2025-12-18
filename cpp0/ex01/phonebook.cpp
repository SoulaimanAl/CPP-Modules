#include "phonebook.hpp"

int     phonebook::add_contact()
{
    static  int flag;

    if (index + 1 == 9)
    {
        index = 0;
        flag = 1;
        max = 8;
    }
    if (!contacts[index].read())
        return (0);
    index++;
    if (!flag)
        max = index;
    return (1);
}

int    phonebook::print_contacts()
{
    std::string strs[4] = {"index", "first name", "last name", "nickname"};
    std::string string;
    int         nb;

    std::cout << "      Entre Index: ";
    std::cin >> string;
    if (string.empty() || string.size() > 1)
        return (0);
    nb = 0;
    if (string[0] >= '0' && string[0] <= '9')
    {
        nb = string[0] - 48;
        if (nb > max - 1)
            return (0);
    }
    else
        return (0);
    for (int i = 0; i < 4; i++)
    {
        std::cout << "|" << std::setw(10) << strs[i] << "|";
    }
    std::cout << std::endl;
    std::cout <<  "|" << std::setw(10) << nb << "|";
    contacts[nb].print();
    std::cout << std::endl;
    return (1);
}

phonebook::phonebook()
{
    index = 0;
    max = 0;
}
