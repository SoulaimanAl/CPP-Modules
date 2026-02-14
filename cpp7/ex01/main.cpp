#include "iter.hpp"

void add( int& i ) { i += 1; }

void nothing( const int& i ) { (void)i; }

int main() {

	// first example
	int arr[5] = {1, 2, 3, 4, 5};

	std::cout << "first example Befor: ";
	for (int i = 0; i < 5; ++i)
	{
		std::cout << arr[i] << " ";
	}
	std::cout << std::endl;

	::iter(arr, 5, add);
	std::cout << "first example after: ";
	for (int i = 0; i < 5; ++i)
	{
		std::cout << arr[i] << " ";
	}
	std::cout << std::endl;

	// second example
	std::cout << "\nsecond exemple Befor: ";
	for (int i = 0; i < 5; ++i)
	{
		std::cout << arr[i] << " ";
	}
	std::cout << std::endl;

	::iter(arr, 5, nothing);
	std::cout << "second exemple after: ";
	for (int i = 0; i < 5; ++i)
	{
		std::cout << arr[i] << " ";
	}
	std::cout << std::endl;

	return (0);
}