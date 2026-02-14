#include "Bureaucrat.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

int main()
{
    try {
        Bureaucrat bob("Bob", 1);
        Bureaucrat jim("Jim", 150);
        ShrubberyCreationForm  f1("Home");
        RobotomyRequestForm    f2("Bender");
        PresidentialPardonForm f3("Rick");

        std::cout << "---- Initial State ----" << std::endl;
        std::cout << bob << std::endl;
        std::cout << jim << std::endl;
        std::cout << f1 << std::endl;
        std::cout << f2 << std::endl;
        std::cout << f3 << std::endl;

        std::cout << "\n---- Signing Tests ----" << std::endl;
        jim.signForm(f1);        // should fail
        bob.signForm(f1);        // should succeed
        bob.signForm(f2);        // should succeed
        bob.signForm(f3);        // should succeed

        std::cout << "\n---- Execution Tests ----" << std::endl;
        //f1.execute(jim);     // too low, fail
        bob.executeForm(f1);     // succeed
        bob.executeForm(f2);     // succeed (50% robotomy)
        bob.executeForm(f2);     // try again
        bob.executeForm(f3);      // succeed (pardoned)
    }
    catch (const std::exception& ex) {
        std::cout << "Exception caught: " << ex.what() << std::endl;
    }
    return 0;
}
