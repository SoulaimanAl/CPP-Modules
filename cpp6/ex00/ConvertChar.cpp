#include "ConvertChar.hpp"

ConvertChar::ConvertChar() { std::cout << "ConvertChar Constructed called" << std::endl; };

ConvertChar::ConvertChar( ConvertChar &P )
{
	(void)P;

	std::cout << "ConvertChar Constructed called" << std::endl;
}

const ConvertChar ConvertChar::operator=( const ConvertChar &P )
{
	(void)P;

	return (*this);
}

int     isvalidchar( std::string &input )
{
	int		flagdot = 0;
	int		flagf = 0;

	if (input.size() == 1 && (input[0] >= 32 || input[0] <= 126))
		return (1);
	for (int i = (input[0] == '+'); i < (int)input.size(); ++i)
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

void    ConvertChar::convertType( std::string &input )
{
	int n = 0;

	if (!isvalidchar(input))
	{
		std::cout << "char: impossible" << std::endl;
		return ;
	}
	if (input.size() == 1 && !isdigit(input[0]))
	{
		std::cout << "char: " << input[0] << std::endl;
		return ;
	}
	std::stringstream ss(input);
	ss >> n;
	if (n > 255)
		std::cout << "char: impossible" << std::endl;
	else if (n >= 32 && n <= 126)
		std::cout << "char: " << (char)n << std::endl;
	else
		std::cout << "char: " << "Non displayable" << std::endl;
	
}

ConvertChar::~ConvertChar() { std::cout << "ConvertChar Destructor called" << std::endl; };