#include "RobotomyRequestForm.hpp"
#include <cstdlib>
#include <ctime>

RobotomyRequestForm::RobotomyRequestForm() : AForm("RobotomyRequestForm", 72, 45), name("Default") {};

RobotomyRequestForm::RobotomyRequestForm( RobotomyRequestForm& P ) : AForm(P.name, 72, 45), name(P.name) {};

RobotomyRequestForm::RobotomyRequestForm( const std::string target ) : AForm("RobotomyRequestForm", 72, 45), name(target) {};

const RobotomyRequestForm& RobotomyRequestForm::operator=( const RobotomyRequestForm& P )
{
    (void)P;

    return (*this);
}

void RobotomyRequestForm::execute(Bureaucrat const & executor) const
{
    if (!this->getSign() || executor.getGrade() > this->getGradeExecuted())
        throw RobotomyRequestForm::GradeTooLowException();

    std::cout << "* drilling noises * tttttthhhhRRRRRRRRRRRRR" << std::endl;
    std::srand(std::time(NULL));
	if (std::rand() % 2 == 0)
		std::cout << "Robotomy failed on " << this->name << std::endl;
	else
		std::cout << this->name << " has been robotomized successfully"<< std::endl;
}

RobotomyRequestForm::~RobotomyRequestForm() { std::cout << "RobotomyRequestForm Destructor called!" << std::endl; }