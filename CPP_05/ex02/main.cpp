#include <iostream>
#include <cstdlib>
#include <ctime>

#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int main()
{
	// seed rand ONCE
	std::srand(std::time(NULL));

	try
	{
		Bureaucrat bob("Bob", 1);        // strongest
		Bureaucrat jim("Jim", 150);      // weakest
		Bureaucrat alice("Alice", 50);   // medium

		ShrubberyCreationForm shrub("home");
		RobotomyRequestForm robot("Bender");
		PresidentialPardonForm pardon("Arthur Dent");

		std::cout << "\n--- SIGN PHASE ---\n";
		bob.signForm(shrub);
		bob.signForm(robot);
		bob.signForm(pardon);

		std::cout << "\n--- EXECUTE SUCCESS ---\n";
		bob.executeForm(shrub);
		bob.executeForm(robot);
		bob.executeForm(pardon);

		std::cout << "\n--- EXECUTE FAILURE (low grade) ---\n";
		alice.executeForm(pardon); // should fail (exec grade 5)

		std::cout << "\n--- NOT SIGNED CASE ---\n";
		ShrubberyCreationForm shrub2("garden");
		bob.executeForm(shrub2); // not signed

		std::cout << "\n--- WEAK BUREAUCRAT ---\n";
		jim.signForm(shrub);     // should fail
		jim.executeForm(shrub); // should fail
	}
	catch (std::exception &e)
	{
		std::cout << "Unexpected exception: " << e.what() << std::endl;
	}

	return 0;
}
