#include "ConvertDouble.hpp"

ConvertDouble::ConvertDouble() { std::cout << "ConvertDouble Constructed called" << std::endl; };

ConvertDouble::ConvertDouble( ConvertDouble &P )
{
    (void)P;

    std::cout << "ConvertDouble Constructed called" << std::endl;
}

const ConvertDouble ConvertDouble::operator=( const ConvertDouble &P )
{
    (void)P;

    return (*this);
}

void printwithpoint(double x)
{
    if (x == static_cast<long long>(x))
        std::cout << "Double: " << x << std::endl;
    else
        std::cout << "Double: " << x << std::endl;
}

int    limithandlerdouble( std::string &input )
{
    if (input == "+inff" || input == "+inf")
    {
        std::cout << "Double: +inf" << std::endl;
        return (1);
    }
    if (input == "-inff" || input == "-inf")
    {
        std::cout << "Double: -inf" << std::endl;
        return (1);
    }
    if (input == "nan" || input == "nanf")
    {
        std::cout << "Double: nan" << std::endl;
        return (1);
    }
    return (0);
}

int     isvalidDouble(std::string &input, char c)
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

void    ConvertDouble::convertType( std::string &input )
{
    double n = 0;
    char    *endpoint;

    if (limithandlerdouble(input))
        return ;
    if (input.size() == 1 && !isdigit(input[0]))
    {
        std::cout << "Double: " << static_cast<double>(input[0]) << ".0" << std::endl;
        return ;
    }
    n = strtod(input.c_str(), &endpoint);
    if (!isvalidDouble(input, endpoint[0])
    || n > std::numeric_limits<double>::max()
    || n < -std::numeric_limits<double>::max())
        std::cout << "Double: impossible" << std::endl;
    else
        printwithpoint(n);
}

ConvertDouble::~ConvertDouble() { std::cout << "ConvertDouble Destructor called" << std::endl; };