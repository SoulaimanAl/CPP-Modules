#include "phonebook.hpp"
#include <iostream>


int main()
{
    std::string string;
    phonebook   book;

    std::cout << "> ";
    while (std::getline(std::cin , string))
    {
        if (string == "ADD")
        {
            if (!book.add_contact())
                break ;
        }
        else if (string == "SEARCH")
        {
            if (!book.print_contacts())
                std::cout << "Wrong index! OR No contact found!" << std::endl;
            continue ;
        }
        else if (string == "EXIT")
            break ;
        std::cout << "> ";
    }
    return (0);
}
