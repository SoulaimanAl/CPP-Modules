#include "Bureaucrat.hpp"
#include "Intern.hpp"

int main()
{
    try {
        Bureaucrat bob("bob", 1);
        Intern b;
        std::string     nameform = "shrubbery creation";
        std::string     targetform = "Bender";
        AForm   *rr = b.makeForm(nameform, targetform);
        if (rr)
        {
            rr->beSigned(bob);
            rr->execute(bob);
            delete rr;
        }

        nameform = "nah";
        targetform = "Bender";
        AForm   *bb = b.makeForm(nameform, targetform);
        if (bb)
        {
            bb->beSigned(bob);
            bb->execute(bob);
            delete bb;
        }
    }
    catch (const std::exception& ex) {
        std::cout << "Exception caught: " << ex.what() << std::endl;
    }
    return (0);
}
