#pragma once

#include "AForm.hpp"

class PresidentialPardonForm : public AForm
{

    const std::string   name;

public:

    PresidentialPardonForm();
    PresidentialPardonForm( PresidentialPardonForm& P );
    PresidentialPardonForm( const std::string target );
    void execute(Bureaucrat const & executor) const;
    const PresidentialPardonForm& operator=( const PresidentialPardonForm& P );
    ~PresidentialPardonForm();
};