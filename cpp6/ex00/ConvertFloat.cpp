#include "ConvertFloat.hpp"

ConvertFloat::ConvertFloat() { std::cout << "ConvertFloat Constructed called" << std::endl; };

ConvertFloat::ConvertFloat( ConvertFloat &P )
{
    (void)P;

    std::cout << "ConvertFloat Constructed called" << std::endl;
}

const ConvertFloat ConvertFloat::operator=( const ConvertFloat &P )
{
    (void)P;

    return (*this);
}

void printWithPoint(double x)
{
    if (x == static_cast<long long>(x))
        std::cout << std::fixed << std::setprecision(1) << "Float: " << x << "f" << std::endl;
    else
        std::cout << "Float: " << x << "f" << std::endl;
}

int    limithandlerFloat( std::string &input )
{
    if (input == "+inff" || input == "+inf")
    {
        std::cout << "Float: +inff" << std::endl;
        return (1);
    }
    if (input == "-inff" || input == "-inf")
    {
        std::cout << "Float: -inff" << std::endl;
        return (1);
    }
    if (input == "nan" || input == "nanf")
    {
        std::cout << "Float: nanf" << std::endl;
        return (1);
    }
    return (0);
}

int     isvalidFloat(std::string &input, char c)
{
    int		flagdot = 0;
    int		flagf = 0;

    if (c == '\0') {
        return (1);
    }

	for (int i = (input[0] == '+' || input[0] == '-'); i < (int)input.size(); ++i)
	{
		if (input[i] == '.' && !flagdot)
		{
			flagdot = 1;
			continue ;
		}
		if (input[i] == 'f' && flagdot && !flagf)
		{
			flagf = 1;
			continue ;
		}
		if (!isdigit((int)input[i]))
			return (0);
	}
	return (1);
}

void    ConvertFloat::convertType( std::string &input )
{
    double n = 0;
    char    *endpoint;

    if (limithandlerFloat(input))
        return ;
    if (input.size() == 1 && !isdigit(input[0]))
    {
        std::cout << "Float: " << static_cast<float>(input[0]) << ".0f" << std::endl;
        return ;
    }
    n = strtod(input.c_str(), &endpoint);
    if (!isvalidFloat(input, endpoint[0]) ||
    n > std::numeric_limits<float>::max() ||
    n < -std::numeric_limits<float>::max())
        std::cout << "Float: impossible" << std::endl;
    else
        printWithPoint(n);
}

ConvertFloat::~ConvertFloat() { std::cout << "ConvertFloat Destructor called" << std::endl; };