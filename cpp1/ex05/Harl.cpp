#include "Harl.hpp"

void    Harl::debug()
{
    std::cout << "I love having extra beef for my 7XL-double-cheese-triple-pickle-special-ketchup burger." << std::endl;
    std::cout << "I really do!" << std::endl;
}

void    Harl::info()
{
    std::cout << "I cannot believe adding extra beef costs more money." << std::endl;
    std::cout << "You didn't put enough beef in my burger! If you did, I wouldn't be asking for more!" << std::endl;
}

void    Harl::warning()
{
    std::cout << "I think I deserve to have some extra beef for free." << std::endl;
    std::cout << "I've been coming for years whereas you started working here since last month." << std::endl;
}

void    Harl::error()
{
    std::cout << "This is unacceptable! I want to speak to the manager now." << std::endl;
}

void    Harl::complain(std::string level)
{
    void    (Harl::*arr[4])();
    std::string strs[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};

    arr[0] = &Harl::debug;
    arr[1] = &Harl::info;
    arr[2] = &Harl::warning;
    arr[3] = &Harl::error;
    for (int i = 0; i < 4; i++)
    {
        if (strs[i] == level)
        {
            (this->*arr[i])();
            return ;
        }
    }
    std::cerr << "Level not found!" << std::endl; 
}