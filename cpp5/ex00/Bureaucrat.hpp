#pragma once

#include <iostream>
#include <exception>
#include <string>

class Bureaucrat
{
    const std::string   name;
    int        grade;

public:

    Bureaucrat();
    Bureaucrat( Bureaucrat& P );
    Bureaucrat( const std::string n, int g );
    const Bureaucrat& operator=( const Bureaucrat& P );
    ~Bureaucrat();
    
    int   getGrade( void ) const ;
    const std::string getName( void ) const ;
    
    void  IncrementGrade( void );
    void  DecrementGrade( void );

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