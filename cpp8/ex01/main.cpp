#include "Span.hpp"

int main()
{
	Span sp = Span(10000);

	std::srand(std::time(NULL));
	try {
	sp.addmultipleNumber(10000);
	std::cout << "shortest span:    " << sp.shortestSpan() << std::endl;
	std::cout << "longesttest span: " << sp.longestSpan() << std::endl;
	}
	catch (std::exception &ex) {
		std::cout << ex.what() << std::endl;
	}
	return 0;
}