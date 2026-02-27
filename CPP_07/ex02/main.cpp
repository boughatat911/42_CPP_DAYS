#include "Array.hpp"

int main()
{
	// Test 1: constructor b size
	Array<int> a(3);

	// Fill array
	for (size_t i = 0; i < a.size(); i++)
		a[i] = i + 1;

	// Print array
	std::cout << "Array a:" << std::endl;
	for (size_t i = 0; i < a.size(); i++)
		std::cout << a[i] << std::endl;

	// Test 2: copy constructor
	Array<int> b(a);
	b[0] = 100;

	std::cout << "\nAfter copy:" << std::endl;
	std::cout << "a[0] = " << a[0] << std::endl;
	std::cout << "b[0] = " << b[0] << std::endl;

	// Test 3: assignment operator
	Array<int> c;
	c = a;
	c[1] = 200;

	std::cout << "\nAfter assignment:" << std::endl;
	std::cout << "a[1] = " << a[1] << std::endl;
	std::cout << "c[1] = " << c[1] << std::endl;

	// Test 4: out of bounds
	try
	{
		std::cout << a[10] << std::endl;
	}
	catch (std::exception)
	{
		std::cout << "\nException caught!" << std::endl;
	}

	return 0;
}