#include "Bureaucrat.hpp"
#include "AForm.hpp"

Bureaucrat::Bureaucrat() : name("azer"), grade(150) {};

Bureaucrat::Bureaucrat( Bureaucrat& P ) : name(P.name), grade(P.grade) {};

Bureaucrat::Bureaucrat( const std::string n, int g ) : name(n), grade(g)
{
    if (grade > 150)
        throw Bureaucrat::GradeTooLowException();
    if (grade < 1)
        throw Bureaucrat::GradeTooHighException();
}

const Bureaucrat& Bureaucrat::operator=( const Bureaucrat& P )
{
    (void)P;

    return (*this);
}

void Bureaucrat::signForm( AForm& P )
{
    try
    {
        P.beSigned(*this);
        std::cout << this->getName() << " signed " << P.getName() << std::endl;
    }
    catch(AForm::GradeTooLowException & e)
    {
        std::cout << this->getName() << " couldn't sign " << P.getName() << " because of " <<  e.what() << std::endl;
    }
}

int Bureaucrat::getGrade() const { return (grade); }

const std::string Bureaucrat::getName() const { return (name); }

void  Bureaucrat::IncrementGrade()
{
    if (grade <= 1)
        throw GradeTooHighException();
    --grade;
}

void  Bureaucrat::DecrementGrade()
{
    if (grade >= 150)
        throw GradeTooLowException();
    ++grade;
}

void Bureaucrat::executeForm(AForm const & form)
{
    try {
        form.execute(*this);
        std::cout << this->name << " executed " << form.getName() << std::endl;
    }
    catch (const std::exception& ex) {
        std::cout << this->name << " not executed " << form.getName() << std::endl;
    }
}

std::ostream& operator<<( std::ostream& P , const Bureaucrat& other)
{
    P << other.getName() << ", bureaucrat grade " << other.getGrade() << "." << std::endl;
    return (P);
}

const char* Bureaucrat::GradeTooHighException::what() const throw() { return ("Grade too High!"); }

const char* Bureaucrat::GradeTooLowException::what() const throw() { return ("Grade too Low!"); }

Bureaucrat::~Bureaucrat() { std::cout << "Bureaucrat Destructor called!" << std::endl; }