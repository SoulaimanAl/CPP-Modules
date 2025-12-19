#include "Harl.hpp"

int main()
{
    Harl    obj;

    obj.complain("ERROR");
    obj.complain("DEBUG");
    obj.complain("WARNING");
    obj.complain("INFO");
    obj.complain("");
    return (0);
}