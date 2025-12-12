#include "Ice.hpp"
#include <iostream>

Ice::Ice()
{
	this->type = "ice";
	//std::cout << "Ice default constructor called" << std::endl;
}

Ice::~Ice()
{
	//std::cout << "Ice destructor called" << std::endl;
}

Ice::Ice(const Ice& other)
{
	this->type = other.type;
	//std::cout << "Ice copy constructor called" << std::endl;
}

Ice& Ice::operator=(const Ice& other)
{
	if (this != &other)
		this->type = other.type;
	//std::cout << "Ice assignment operator called" << std::endl;
	return *this;
}

void Ice::use(ICharacter& target)
{
	std::cout << "* shoots an ice bolt at " << target.getName() << " *" << std::endl;
}
 