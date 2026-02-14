#include "Form.hpp"

Form::Form() : name("B28"), sign(0), gradesigned(24), gradeexecuted(24) {};

Form::Form( Form& P ) : name(P.name), sign(P.sign), gradesigned(P.gradesigned), gradeexecuted(P.gradeexecuted) {};

Form::Form( const std::string   n, const int  s, const int  e ) : name(n), sign(0), gradesigned(s), gradeexecuted(e)
{
    if (gradesigned > 150 || gradeexecuted > 150)
        throw Form::GradeTooLowException();
    if (gradesigned < 1 || gradeexecuted < 1)
        throw Form::GradeTooHighException();
}

const Form& Form::operator=( const Form& P )
{
    (void)P;

    return (*this);
}

bool Form::getSign() const { return (sign); }

const std::string Form::getName() const { return (name); }

int   Form::getGradeSigned( void ) const { return (gradesigned); }

int   Form::getGradeExecuted( void ) const { return (gradeexecuted); }

void Form::beSigned( Bureaucrat& P )
{
    if (P.getGrade() > this->getGradeSigned())
        throw Form::GradeTooLowException();
    this->sign = 1;
}

std::ostream& operator<<( std::ostream& P , const Form& other)
{
    P << other.getName() << ", form a signement " << other.getSign() <<  ", grade requirement: " << other.getGradeSigned() << ", grade execution requirement: " << other.getGradeExecuted() << std::endl;
    return (P);
}

const char* Form::GradeTooHighException::what() const throw() { return ("Grade too High!"); }

const char* Form::GradeTooLowException::what() const throw() { return ("Grade too Low!"); }

Form::~Form() { std::cout << "Form Destructor called!" << std::endl; }