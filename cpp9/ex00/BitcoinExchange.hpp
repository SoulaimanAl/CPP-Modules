#pragma once

#include <iostream>
#include <string>
#include <map>
#include <fstream>
#include <exception>
#include <time.h>
#include <algorithm>
#include <cstring>

class BitcoinExchange
{
	std::map<std::string, double> _data;

public:

	BitcoinExchange();
	BitcoinExchange( const BitcoinExchange &P );
	const BitcoinExchange& operator=( const BitcoinExchange &P );
	~BitcoinExchange();

	void	readfile( char *P );
	int		parseline( std::string &P, std::string &buf, std::string &val );
	void	searchMap(std::string &key, double &d);
};