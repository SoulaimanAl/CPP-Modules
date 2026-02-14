#pragma once

#include <iostream>
#include <string>
#include <exception>

template <typename T> class Array
{
	T *arr;
	unsigned int len;

public:

	Array();
	Array( Array &P );
	Array& operator=( const Array& P );
	~Array();

	int &operator[](int P);
	int operator[](int P) const;

	Array( unsigned int n );


	unsigned int& size() const;

	class  IndexIsOutOfBounds : public std::exception
    {

        public:

            const char* what() const throw();
    };
};

#include "Array.tpp"