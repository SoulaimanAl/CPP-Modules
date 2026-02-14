#include "ConvertInt.hpp"

ConvertInt::ConvertInt() { std::cout << "ConvertInt Constructed called" << std::endl; };

ConvertInt::ConvertInt( ConvertInt &P )
{
    (void)P;

    std::cout << "ConvertInt Constructed called" << std::endl;
}

const ConvertInt ConvertInt::operator=( const ConvertInt &P )
{
    (void)P;

    return (*this);
}

int     isvalid( std::string &input )
{
    int     flag = 0;
    int     flagdot = 0;
    int     flagf = 0;

    if (input[0] == '-' || input[0] == '+')
        flag = 1;
    for (int i = flag; i < (int)input.size(); ++i)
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

void    ConvertInt::convertType( std::string &input )
{
    long int n = 0;

    if (input.size() == 1 && !isdigit(input[0]))
    {
        std::cout << "Int: " << static_cast<int>(input[0]) << std::endl;
        return ;
    }
    if (!isvalid(input))
    {
        std::cout << "Int: impossible" << std::endl;
        return ;
    }
    std::stringstream ss(input);
    ss >> n;
    if (n > 2147483647 || n < -2147483648)
        std::cout << "Int: impossible" << std::endl;
    else
        std::cout << "Int: " << n << std::endl;
}

ConvertInt::~ConvertInt() { std::cout << "ConvertInt Destructor called" << std::endl; };