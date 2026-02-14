#pragma once

#include "AForm.hpp"

class ShrubberyCreationForm : public AForm
{

    const std::string   name;

public:

    ShrubberyCreationForm();
    ShrubberyCreationForm( ShrubberyCreationForm& P );
    ShrubberyCreationForm( const std::string target );
    void execute(Bureaucrat const & executor) const;
    const ShrubberyCreationForm& operator=( const ShrubberyCreationForm& P );
    ~ShrubberyCreationForm();
};