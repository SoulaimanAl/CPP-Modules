#pragma once

#include <iostream>
#include <algorithm>
#include <vector>
#include <exception>
#include <ctime>
#include <cstdlib>

class Span
{
	std::vector<unsigned int> v;
	unsigned int index;

public:

	Span();
	Span( const Span &P );
	Span &operator=( const Span &P );
	~Span();

	Span( unsigned int N );

	void addNumber( int N );
	void addmultipleNumber( unsigned int s );

	unsigned int shortestSpan( void );
	unsigned int longestSpan( void );

	class MaxSizeNumbers : public std::exception
    {

        public:

            const char* what() const throw();
    };

	class NoNumbersFound : public std::exception
    {

        public:

            const char* what() const throw();
    };
};