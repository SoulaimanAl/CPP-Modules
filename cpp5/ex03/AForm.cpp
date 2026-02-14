#include "AForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

AForm::AForm() : name("B28"), sign(0), gradesigned(24), gradeexecuted(24) {};

AForm::AForm( AForm& P ) : name(P.name), sign(P.sign), gradesigned(P.gradesigned), gradeexecuted(P.gradeexecuted) {};

AForm::AForm( const std::string   n, const int  s, const int  e ) : name(n), sign(0), gradesigned(s), gradeexecuted(e)
{
    if (gradesigned > 150 || gradeexecuted > 150)
        throw AForm::GradeTooLowException();
    if (gradesigned < 1 || gradeexecuted < 1)
        throw AForm::GradeTooHighException();
}

const AForm& AForm::operator=( const AForm& P )
{
    (void)P;

    return (*this);
}

bool AForm::getSign() const { return (sign); }

const std::string AForm::getName() const { return (name); }

int   AForm::getGradeSigned( void ) const { return (gradesigned); }

int   AForm::getGradeExecuted( void ) const { return (gradeexecuted); }

void AForm::beSigned( Bureaucrat& P )
{
    if (P.getGrade() > this->getGradeSigned())
        throw AForm::GradeTooLowException();
    this->sign = 1;

}

std::ostream& operator<<( std::ostream& P , const AForm& other)
{
    P << other.getName() << ", Aform a signement " << other.getSign() <<  ", grade requirement: " << other.getGradeSigned() << ", grade execution requirement: " << other.getGradeExecuted() << std::endl;
    return (P);
}

const char* AForm::GradeTooHighException::what() const throw() { return ("Grade too High!"); }

const char* AForm::GradeTooLowException::what() const throw() { return ("Grade too Low!"); }

AForm::~AForm() { std::cout << "AForm Destructor called!" << std::endl; }