#include "RPN.hpp"
#include <stdio.h>

RPN::RPN() {}

RPN::RPN(const RPN &P) : _stack(P._stack) {}

const RPN &RPN::operator=(const RPN &P)
{
	this->_stack = P._stack;
	return (*this);
}

int validStr(std::string &str)
{
	for (size_t i = 0; i < str.size(); i++)
	{
		if ((str[i] != '-' && str[i] != '+' && str[i] != '*' && str[i] != '/' && str[i] != ' ') && (str[i] < '0' || str[i] > '9'))
		{
			std::cerr << "Error" << std::endl;
			return (1);
		}
	}
	return (0);
}

int add(int &a, int &b) { return (a + b); }

int sub(int &a, int &b) { return (a - b); }

int mul(int &a, int &b) { return (a * b); }

int divs(int &a, int &b)
{
	if (b != 0)
		return (a / b);
	throw std::runtime_error("Error: Can't divide on 0!");
}

int RPN::pop_stack()
{
	int v = _stack.top();

	_stack.pop();
	return (v);
}

void RPN::decide(char c, int &a, int &b)
{
	if (c < '0' || c > '9')
	{
		if (_stack.size() >= 2)
		{
			b = pop_stack();
			a = pop_stack();
		}
		else
			throw std::runtime_error("Error!");
	}
}

void RPN::cal(std::string &str)
{
	if (validStr(str))
		return;

	int a = 0;
	int b = 0;

	for (size_t i = 0; i < str.size(); i++)
	{
		if (str[i] == ' ')
			continue;
		decide(str[i], a, b);
		if (str[i] == '+')
			_stack.push(add(a, b));
		else if (str[i] == '-')
			_stack.push(sub(a, b));
		else if (str[i] == '*')
			_stack.push(mul(a, b));
		else if (str[i] == '/')
			_stack.push(divs(a, b));
		else
			_stack.push(str[i] - 48);
	}
	a = pop_stack();
	std::cout << a << std::endl;
}

RPN::~RPN() {}