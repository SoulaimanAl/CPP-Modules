#include "PresidentialPardonForm.hpp"


PresidentialPardonForm::PresidentialPardonForm() : AForm("PresidentialPardonForm", 25, 5), name("Default") {};

PresidentialPardonForm::PresidentialPardonForm( PresidentialPardonForm& P ) : AForm(P.name, 25, 5), name(P.name) {};

PresidentialPardonForm::PresidentialPardonForm( const std::string target ) : AForm("PresidentialPardonForm", 25, 5), name(target) {};

const PresidentialPardonForm& PresidentialPardonForm::operator=(const PresidentialPardonForm& P)
{
    (void)P;

    return *this;
}

void PresidentialPardonForm::execute(Bureaucrat const & executor) const
{
    if (!this->getSign() || executor.getGrade() > this->getGradeExecuted())
        throw PresidentialPardonForm::GradeTooLowException();

    std::cout << this->name << " has been pardoned by Zaphod Beeblebrox." << std::endl;
}

PresidentialPardonForm::~PresidentialPardonForm() { std::cout << "PresidentialPardonForm Destructor called!" << std::endl; }