#include "ScalarConverte.hpp"

int main(int ac, char *av[])
{
    std::string     str;

    if (ac != 2)
    {
        std::cout << "Invalid number of argements!" << std::endl;
        return (1);
    }
    str = av[1];
    ScalarConverte::convert(str);
    return (0);
}