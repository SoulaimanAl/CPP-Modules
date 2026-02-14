#pragma once

#include <iostream>
#include <string>
#include <exception>
#include <stack>

class RPN
{
	std::stack<int> _stack;

public:

	RPN();
	RPN( const RPN &P );
	const RPN& operator=( const RPN &P );
	~RPN();

	void	cal( std::string &str );
	void	decide( char c, int &a, int &b);
	int		pop_stack();
};