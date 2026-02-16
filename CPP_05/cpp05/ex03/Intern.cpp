#include "Intern.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

Intern::Intern()
{
	// std::cout << "Intern Default constructor called" << std::endl;
}

Intern::Intern(const Intern &other)
{
	(void)other;
	// std::cout << "Intern Copy constructor called" << std::endl;
}

Intern& Intern::operator=(const Intern &other)
{
	(void)other;
	// std::cout << "Intern Copy assignment operator called" << std::endl;
	return (*this);
}

Intern::~Intern()
{
	std::cout << "Intern Destructor called" << std::endl;
}

AForm* Intern::createShrubbery(std::string target)
{
	std::cout << "Intern creates Shrubbery" << std::endl;
	return new ShrubberyCreationForm(target);
}

AForm* Intern::createRobotomy(std::string target)
{
	std::cout << "Intern creates Robotomy" << std::endl;
	return new RobotomyRequestForm(target);
}

AForm* Intern::createPresidential(std::string target)
{
	std::cout << "Intern creates Presidential" << std::endl;
	return new PresidentialPardonForm(target);
}


AForm* Intern::makeForm(std::string name, std::string target)
{
	std::string arr[] =	{
								"shrubbery creation",
								"robotomy request",
								"presidential pardon"
						};

	AForm* (Intern::*flag[])(std::string target) = 	{
														&Intern::createShrubbery,
														&Intern::createRobotomy,
														&Intern::createPresidential
													};

	for(int i = 0; i < 3; i++)
	{
		if (name == arr[i])
		{
			return (this->*flag[i])(target);
		}
	}
	std::cout << "Error: The specified form name does not exist.\n"
		<< "Please choose one of the following:\n"
		<< "  >> shrubbery creation\n"
		<< "  >> robotomy request\n"
		<< "  >> presidential pardon"
		<< std::endl;

	return NULL;
}