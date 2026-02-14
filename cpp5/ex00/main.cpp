#include "Bureaucrat.hpp"

int main()
{
    try
    {
        Bureaucrat b("qwer", 2);
        b.IncrementGrade();
        std::cout << b;
    }
    catch (const std::exception &ex) {
		std::cout << ex.what() << std::endl;
	}

    return (0);
}