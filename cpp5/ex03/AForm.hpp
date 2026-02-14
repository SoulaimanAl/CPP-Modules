#pragma once

#include "Bureaucrat.hpp"


class AForm
{
    const std::string   name;
    bool                sign;
    const int  gradesigned;
    const int  gradeexecuted;

public:

    AForm();
    AForm( AForm& P );
    AForm( const std::string   n, const int  s, const int  e );
    void   beSigned( Bureaucrat& P );

    bool   getSign( void ) const ;
    const std::string getName( void ) const ;
    int   getGradeSigned( void ) const ;
    int   getGradeExecuted( void ) const ;

    const AForm& operator=( const AForm& P );
    virtual void execute(Bureaucrat const & executor) const = 0;
    virtual ~AForm();

    class GradeTooHighException  : public std::exception
    {

        public:

            const char* what() const throw();
    };

    class GradeTooLowException : public std::exception
    {

        public:

            const char* what() const throw();
    };
};

std::ostream& operator<<( std::ostream& P , const AForm& other);