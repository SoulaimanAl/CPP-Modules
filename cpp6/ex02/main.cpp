#include "Base.hpp"

int main()
{
    Base    d;
    Base    *j;

    std::srand(std::time(NULL));
    j = d.generate();
    std::cout << "/////////////////" << std::endl;
    d.identify(j);
    std::cout << "/////////////////" << std::endl;
    d.identify(*j);
    delete j;
    return (0);
}