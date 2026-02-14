#include "RPN.hpp"

int main(int ac, char *av[])
{
	if (ac != 2)
	{
		std::cerr << "Error: not valid numbers of arguments!" << std::endl;
		return(1);
	}

	try {
		RPN		r;
		std::string	str = av[1];

		r.cal(str);
	} catch(std::exception &e) {
		std::cerr << e.what() << std::endl;
	}
}