#pragma once

#include <iostream>
#include <exception>
#include <string>

class AForm;

class Bureaucrat
{
    const std::string   name;
    int        grade;

public:

    Bureaucrat();
    Bureaucrat( const std::string n, int g );
    Bureaucrat( Bureaucrat& P );
    const Bureaucrat& operator=( const Bureaucrat& P );
    ~Bureaucrat();

    void   signForm( AForm& P );
    int   getGrade( void ) const ;

    void  IncrementGrade( void );
    void  DecrementGrade( void );

    const std::string getName( void ) const ;

    void executeForm(AForm const & form);

    class GradeTooHighException : public std::exception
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

std::ostream& operator<<( std::ostream& P , const Bureaucrat& other);