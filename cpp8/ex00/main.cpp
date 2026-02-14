#include "easyfind.hpp"


int main() {
	std::vector<int> v(5);

	v.push_back(1);
	v.push_back(2);
	v.push_back(3);
	v.push_back(4);
	v.push_back(5);
	std::cout << "Should be true: " << ::easyfind(v, 4) << std::endl;
	std::cout << "Should be true: " << ::easyfind(v, 5) << std::endl;
	std::cout << "Should be false: " << ::easyfind(v, 6) << std::endl;
	return (0);
}