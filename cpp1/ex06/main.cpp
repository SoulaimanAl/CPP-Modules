#include "Harl.hpp"

int find_index(std::string name)
{
    std::string strs[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};
    for (int i = 0; i < 4; i++)
    {
        if (strs[i] == name)
            return (i);
    }
    return (-1);
}

int main(int ac, char *av[])
{
    Harl    obj;

    if (ac != 2)
    {
        std::cerr << "Usage : ./harlFilter <Message>" << std::endl;
        return (1);
    }
    std::string strs[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};
    int index = find_index(av[1]);
    switch (index)
    {
        case 0 :
            obj.complain(0);
        case 1 :
            obj.complain(1);
        case 2 :
            obj.complain(2);
        case 3 :
            obj.complain(3);
            break ;
        default:
            std::cout << "[ Probably complaining about insignificant problems ]\n";
            break;
    }
    return (0);
}