#pragma once

#include <iostream>
#include <string>
#include <exception>
#include <algorithm>
#include <vector>
#include <deque>
#include <bits/stdc++.h>
#include <sys/time.h>

class PmergeMe
{

public:
	
	class Int
	{
		int		_value;
		int		_index;
		int		_indexs[35];

	public:

		Int();
		Int( int &val );
		Int( const Int &P );
		Int( const std::string &str );
		~Int();

		const Int&	operator=( const Int &P );
		bool		operator<( const Int &P );
		bool		operator==( const Int &P );

		void	saveIndex(int idx);
		int		getIndex();
		int		getValue();
	};

	PmergeMe();
	PmergeMe( const PmergeMe &P );
	const PmergeMe& operator=( const PmergeMe &P );
	~PmergeMe();

	double	getCurrentTime( void );

	std::vector<Int>	rec( std::vector<Int> arr );
	void				read( std::string &str );
	void				run( void );
	void				makePair( std::vector<Int> &vec, std::vector<Int> &a, std::vector<Int> &b );
	void				restorB( std::vector<Int> &sorted_b, std::vector<Int> &a, std::vector<Int> &b );
	void				insert( std::vector<Int> &chain, std::vector<Int> &a, std::vector<Int> &sorted_b );
	void				SearchInsert( std::vector<Int> &chain, std::vector<Int> &a, std::vector<Int> &sorted_b, std::vector<bool> &ispushed, size_t &index );

	std::deque<Int>		rec( std::deque<Int> arr );
	void				makePair( std::deque<Int> &vec, std::deque<Int> &a, std::deque<Int> &b );
	void				restorB( std::deque<Int> &sorted_b, std::deque<Int> &a, std::deque<Int> &b );
	void				insert( std::deque<Int> &chain, std::deque<Int> &a, std::deque<Int> &sorted_b );
	void				SearchInsert( std::deque<Int> &chain, std::deque<Int> &a, std::deque<Int> &sorted_b, std::deque<bool> &ispushed, size_t &index );

private:

		std::vector<Int> _vec;
		std::deque<Int>  _deq;
};