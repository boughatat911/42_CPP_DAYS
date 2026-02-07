#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm():_target(""), AForm("RobotomyRequestForm",72,45)
{
	// std::cout << "RobotomyRequestForm Default constructor called" << std::endl;
}

RobotomyRequestForm::RobotomyRequestForm(std::string target):_target(target), AForm("RobotomyRequestForm",72,45)
{
	// std::cout << "RobotomyRequestForm over constructor called" << std::endl;
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &other): _target(other._target),AForm(other)
{
	// std::cout << "RobotomyRequestForm Copy constructor called" << std::endl;

}

RobotomyRequestForm& RobotomyRequestForm::operator=(const RobotomyRequestForm &other)
{
	if (this != &other)
	{
		_target = other._target;
		AForm::operator=(other);
	}
	// std::cout << "RobotomyRequestForm Copy assignment operator called" << std::endl;
	return (*this);
}

RobotomyRequestForm::~RobotomyRequestForm()
{
	// std::cout << "RobotomyRequestForm Destructor called" << std::endl;
}

void	RobotomyRequestForm::execute(Bureaucrat const & executor) const
{
	AForm::execute(executor);
	std::cout << "* drilling noises *" << std::endl;
	bool flag = rand() % 2;

	if (flag)
		std::cout << _target + " has been robotomized successfully" << std::endl;
	else
		std::cout << "Robotomy failed" << std::endl;
}