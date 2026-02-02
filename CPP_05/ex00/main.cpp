#include <iostream>
#include "Bureaucrat.hpp"


int main() {
	try {
		Bureaucrat bob("Bob", 10);  // Should throw!
	} catch (std::exception &e) {
		std::cout << e.what() << std::endl;
	}

	try {
		Bureaucrat alice("Alice", 151);  // Should throw!
	} catch (std::exception &e) {
		std::cout << e.what() << std::endl;
	}
	std::cout << bob;
	Bureaucrat valid("Valid", 75);  // Should work fine
    return 0;
}