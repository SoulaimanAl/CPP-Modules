#pragma once

#include "AForm.hpp"

class RobotomyRequestForm : public AForm
{

    const std::string   name;

public:

    RobotomyRequestForm();
    RobotomyRequestForm( RobotomyRequestForm& P );
    RobotomyRequestForm( const std::string target );
    void execute(Bureaucrat const & executor) const;
    const RobotomyRequestForm& operator=( const RobotomyRequestForm& P );
    ~RobotomyRequestForm();
};