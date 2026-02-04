#include <iostream>
#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
	try
	{
		Bureaucrat bob("Bob", 50);
		Bureaucrat jim("Jim", 120);

		Form tax("TaxForm", 100, 50);

		std::cout << tax << std::endl;

		// Bob should succeed
		bob.signForm(tax);

		// Jim should fail
		jim.signForm(tax);
	}
	catch (std::exception &e)
	{
		std::cout << "Exception caught in main: " << e.what() << std::endl;
	}

	return 0;
}
