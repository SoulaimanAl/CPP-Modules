#include "Span.hpp"

Span::Span() : v(0), index(0) {}

Span::Span(const Span &P)
{
	this->index = P.index;
	this->v = P.v;
	std::cout << "Copy constructor called!" << std::endl;
}

Span::Span(unsigned int N) : v(N) { this->index = 0; }

Span &Span::operator=(const Span &P)
{
	if (this != &P)
	{
		this->index = P.index;
		this->v = P.v;
	}
	return (*this);
}

void Span::addNumber(int N)
{
	if (this->index == this->v.size())
		throw MaxSizeNumbers();

	this->v[this->index] = N;
	this->index++;
}

unsigned int Span::longestSpan(void)
{
	if (!this->v.size() || this->v.size() == 1)
		throw NoNumbersFound();

	std::sort(this->v.begin(), this->v.end());
	return (this->v[this->index - 1] - this->v[0]);
}

unsigned int Span::shortestSpan(void)
{
	unsigned int small;
	unsigned int diff;

	if (!this->v.size() || this->v.size() == 1)
		throw NoNumbersFound();

	std::sort(this->v.begin(), this->v.end());
	small = this->v.end() - this->v.begin();
	diff = 0;
	for (unsigned int i = 0; i < this->v.size(); ++i)
	{
		if (i + 1 < v.size())
		{
			diff = this->v[i + 1] - this->v[i];
			if (diff < small)
				small = diff;
		}
	}
	return (small);
}

void Span::addmultipleNumber( unsigned int s )
{
	for (unsigned int i = 0; i < s; ++i)
	{
		addNumber(std::rand());
	}
}

const char *Span::MaxSizeNumbers::what() const throw() { return ("You reach the max number!"); }

const char *Span::NoNumbersFound::what() const throw() { return ("No numbers found! or just one number!"); }

Span::~Span() { std::cout << "Destructor called!" << std::endl; }
