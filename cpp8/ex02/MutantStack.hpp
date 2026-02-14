#pragma once

#include <iostream>
#include <algorithm>
#include <stack>
#include <deque>
#include <list>

template <typename T>
class MutantStack : public std::stack<T>
{

public:
	typedef typename std::stack<T>::container_type::iterator iterator;
	MutantStack();
	MutantStack( MutantStack &P );
	MutantStack &operator=( const MutantStack &P );
	~MutantStack();

	iterator begin( void );
	iterator end( void );
};

#include "MutantStack.tpp"