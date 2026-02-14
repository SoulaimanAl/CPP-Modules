#include "Intern.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

Intern::Intern() { std::cout << "Intern Constructor called!" << std::endl; };

Intern::Intern( Intern& P )
{
    (void)P;

    std::cout << "Intern Copy Constructor called!" << std::endl;
}

const Intern& Intern::operator=( const Intern& P )
{
    (void)P;

    return (*this);
}

static AForm *makePresidential(std::string &target) { return new PresidentialPardonForm(target); }

static AForm *makeRobotomy(std::string &target) { return new RobotomyRequestForm(target); }

static AForm *makeShrubbery(std::string &target) { return new ShrubberyCreationForm(target); }

AForm *Intern::makeForm( std::string &nameForm, std::string &targetForm )
{
    std::string strs[3] = {"presidential pardon", "robotomy request", "shrubbery creation"};
    AForm *forms[3];

    forms[0] = makePresidential(targetForm);
    forms[1] = makeRobotomy(targetForm);
    forms[2] = makeShrubbery(targetForm);
    for (int i = 0; i < 3; i++)
    {
        if (nameForm == strs[i])
        {
            for (int j = 0; j + i < 2;)
            {
                j++;
                delete forms[i + j];
            }
            std::cout << "Intern creates " << strs[i] << std::endl;
            return (forms[i]);
        }
        delete forms[i];
    }
    std::cout << "Form Name not found!" << std::endl;
    return (NULL);
}

Intern::~Intern() { std::cout << "Intern Destructor called!" << std::endl; }