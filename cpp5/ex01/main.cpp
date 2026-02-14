#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
    try
    {
        Bureaucrat b("qwer", 120);
        Form       c("B12", 10, 10);
        b.IncrementGrade();
        std::cout << c;
        std::cout << b;
        b.signForm(c);
    }
    catch (const std::exception &ex) {
		std::cout << ex.what() << std::endl;
	}

    return (0);
}