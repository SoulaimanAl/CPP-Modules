#include "BitcoinExchange.hpp"

BitcoinExchange::BitcoinExchange()
{
	std::ifstream file("data.csv");
	std::string line;
	char *end;
	
	if (!file.is_open())
		throw std::runtime_error("Error: Can't open database file!");
	std::getline(file, line);
	while (std::getline(file, line))
	{
		std::string key;
		for (int i = 0; i < (int)line.size(); i++)
		{
			if (line[i] == ',')
			{
				i++;
				_data[key] = strtod(&line[i], &end);
				key.clear();
			}
			key += line[i];
		}
	}
	file.close();
}

BitcoinExchange::BitcoinExchange(const BitcoinExchange &P)
{
	this->_data = P._data;
}

const BitcoinExchange &BitcoinExchange::operator=(const BitcoinExchange &P)
{
	this->_data = P._data;
	return (*this);
}

int validline(std::string &line)
{
	if (line.find('|') == std::string::npos)
	{
		std::cout << "Error: bad input => " << line << std::endl;
		return (1);
	}
	return (0);
}

int validtime(std::string &line, struct tm &tm, std::string &buf)
{
	struct tm org;
	char str[32];

	org = tm;
	time_t t = mktime(&tm);
	if (t == (time_t)-1 || org.tm_year != tm.tm_year || org.tm_mon != tm.tm_mon || org.tm_mday != tm.tm_mday)
	{
		std::cout << "Error: bad input => " << line << std::endl;
		return (1);
	}
	strftime(str, sizeof(str), "%Y-%m-%d", &tm);
	buf = str;
	return (0);
}

int parseVal(std::string &line, std::string &val, int &i)
{
	int flag = 0;

	while (line[i] && (line[i] == ' ' || line[i] == '|'))
	{
		if (line[i] == '|')
			flag++;
		i++;
	}
	if (flag != 1 || (line[i] != '-' && line[i] != '.' && (line[i] < '0' || line[i] > '9')))
	{
		std::cout << "Error: bad input => " << line << std::endl;
		return (1);
	}
	for (; line[i]; i++)
	{
		if (line[i] == '-')
		{
			std::cout << "Error: not a positive number." << std::endl;
			return (1);
		}
		val += line[i];
	}
	return (0);
}

int BitcoinExchange::parseline(std::string &line, std::string &buf, std::string &val)
{
	std::string key;
	struct tm tm;
	char *end;
	int i = 0;

	if (validline(line))
		return (1);
	memset(&tm, 0, sizeof(tm));
	for (; i < (int)line.size(); i++)
	{
		if (line[i] == ' ')
			break;
		key += line[i];
	}
	if (parseVal(line, val, i))
		return (1);
	end = strptime(key.c_str(), "%Y-%m-%d", &tm);
	if (!end || *end != '\0' || tm.tm_year > 2009)
	{
		std::cout << "Error: bad input => " << line << std::endl;
		return (1);
	}
	if (validtime(line, tm, buf))
		return (1);
	return (0);
}

void BitcoinExchange::searchMap(std::string &key, double &d)
{
	std::map<std::string, double>::iterator it = _data.lower_bound(key);
	if (_data.find(key) == _data.end())
	{
		if (it == _data.begin() && (it == _data.end() || it->first != key))
		{
			std::cout << "Error: no date found for: " << key << std::endl;
			return;
		}
		if (it == _data.end() || it->first != key)
			--it;
	}
	std::cout << key << " => " << d << " = " << d * it->second << std::endl;
}

void BitcoinExchange::readfile(char *P)
{
	std::ifstream file(P);
	std::string line;
	char *end;
	double d;

	if (!file.is_open())
		throw std::runtime_error("Error: Can't open file input!");
	std::getline(file, line);
	if (line != "date | value")
		throw std::runtime_error("Error: bad header, required: data | value");
	while (std::getline(file, line))
	{
		std::string value;
		std::string key;
		if (parseline(line, key, value))
			continue;
		d = strtod(value.c_str(), &end);
		if (*end != '\0' || d > 1000)
		{
			if (*end != '\0')
				std::cout << "Error: bad input => " << line << std::endl;
			if (d > 1000)
				std::cout << "Error: too large a number." << std::endl;
			continue;
		}
		searchMap(key, d);
	}
}

BitcoinExchange::~BitcoinExchange() {}