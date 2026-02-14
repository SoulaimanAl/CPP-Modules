#include "PmergeMe.hpp"

int main(int ac, char *av[])
{
	try {
		PmergeMe	e;
		std::string	s;
		
		if (ac <= 1)
			throw std::runtime_error("Error");

		for (int i = 1; i < ac; i++)
		{
			s = av[i];
			e.read(s);
		}
		e.run();
	} catch(std::exception &e) {
		std::cout << e.what() << std::endl;
	}
	return (0);
}