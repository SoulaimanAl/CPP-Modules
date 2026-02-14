#pragma once

#include "Bureaucrat.hpp"


class Form
{
    const std::string   name;
    bool                sign;
    const int  gradesigned;
    const int  gradeexecuted;

public:

    Form();
    Form( Form& P );
    Form( const std::string n, const int s, const int e );
    const Form& operator=( const Form& P );
    ~Form();
    
    bool    getSign( void ) const ;
    const std::string getName( void ) const ;
    int   getGradeSigned( void ) const ;
    int   getGradeExecuted( void ) const ;
    
    void   beSigned( Bureaucrat& P );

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

std::ostream& operator<<( std::ostream& P , const Form& other);