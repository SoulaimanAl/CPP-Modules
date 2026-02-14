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
    void   signForm( AForm& P );
    void  IncrementGrade( void );
    void  DecrementGrade( void );
    int   getGrade( void ) const ;
    const std::string getName( void ) const ;
    const Bureaucrat& operator=( const Bureaucrat& P );
    ~Bureaucrat();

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