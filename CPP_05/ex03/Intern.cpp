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
	if (this != &other)
		return (*this);

		// AForm::operator=(other);
	// std::cout << "Intern Copy assignment operator called" << std::endl;
	return (*this);
}

Intern::~Intern()
{
	// std::cout << "Intern Destructor called" << std::endl;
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


// AForm* Intern::makeForm(const std::string &name, std::string &target)
// {
// 	std::string arr[] =	{
// 								"shrubbery creation",
// 								"robotomy request",
// 								"presidential pardon"
// 							};

// 	AForm* (Intern::*flag[])(std::string target) = 	{
// 									&Intern::createShrubbery,
// 									&Intern::createRobotomy,
// 									&Intern::createPresidential
// 								};

// 	for(int i = 0; i < 3; i++)
// 	{
// 		if (name == arr[i])
// 		{
// 			return (this->*flag[i])(target);
			
// 		}
// 	}
// 	std::cout << "this name does not exist\n" << "try one this:\nshrubbery creation\nrobotomy request\npresidential pardon" << std::endl; 
// 	return NULL;
// }

AForm *Intern::makeForm(const std::string &name, const std::string &target)
{
	AForm *fun[3] = { new ShrubberyCreationForm(target), new RobotomyRequestForm(target), new PresidentialPardonForm(target)};
	std::string arr[3] = {"shrubbery creation", "robotomy request", "presidential pardon"};

	for (int i = 0; i < 3; i++)
	{
		if (name == arr[i])
		{
			std::cout << "Intern creates " << name << std::endl;
			for (int j = 0; j < 3; j++)
			{
				if (i != j)
					delete fun[j]; 
			}
			return fun[i];
		}
	}
	for (int i = 0; i < 3; i++)
		delete fun[i];

	std::cout << "Error: The specified form name does not exist.\n"
		<< "Please choose one of the following:\n"
		<< "  >> shrubbery creation\n"
		<< "  >> robotomy request\n"
		<< "  >> presidential pardon"
		<< std::endl;

    return NULL;
}