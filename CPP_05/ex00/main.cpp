#include <iostream>
#include "Bureaucrat.hpp"

class Resource {
public:
    Resource() { std::cout << "Resource acquired" << std::endl; }
    ~Resource() { std::cout << "Resource cleaned up" << std::endl; }
};

void riskyFunction() {
    Resource r;  // Local object
    throw std::runtime_error("Oops!");
}

int main() {
	const Bureaucrat obj("boughatat", 10);
	Bureaucrat obj1;
	try
	{
		obj1 = obj;
		/* code */
	}
	catch(int e)
	{
		std::cerr << "ayy\n";
		return 1;
		// std::cerr << e.what() << '\n';
	}
	
	std::cout << obj1;

    return 0;
}