#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm():_target(""), AForm("PresidentialPardonForm",25,5)
{
	// std::cout << "PresidentialPardonForm Default constructor called" << std::endl;
}

PresidentialPardonForm::PresidentialPardonForm(std::string target):_target(target), AForm("PresidentialPardonForm",25,5)
{
	// std::cout << "PresidentialPardonForm over constructor called" << std::endl;
}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm &other): _target(other._target),AForm(other)
{
	// std::cout << "PresidentialPardonForm Copy constructor called" << std::endl;

}

PresidentialPardonForm& PresidentialPardonForm::operator=(const PresidentialPardonForm &other)
{
	if (this != &other)
	{
		_target = other._target;
		AForm::operator=(other);
	}
	// std::cout << "PresidentialPardonForm Copy assignment operator called" << std::endl;
	return (*this);
}

PresidentialPardonForm::~PresidentialPardonForm()
{
	// std::cout << "PresidentialPardonForm Destructor called" << std::endl;
}

void	PresidentialPardonForm::execute(Bureaucrat const & executor) const
{
	AForm::execute(executor);

	std::cout << _target + " has been pardoned by Zaphod Beeblebrox" << std::endl;

}