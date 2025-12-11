#include "Animal.hpp"

Animal::Animal() : type("Animal_name")
{
	std::cout << "Animal default constructor called" << std::endl;
}

Animal::Animal(const std::string &type)
{
	this->type = type;
	std::cout << "Animal parameterized constructor called" << std::endl;
}

Animal::Animal(const Animal &other)
{
	this->type = other.type;
	std::cout << "Animal copy constructor called" << std::endl;
}

Animal &Animal::operator=(const Animal &other)
{
	if (this != &other)
	{
		this->type = other.type;
	}
	std::cout << "Animal assignment operator called" << std::endl;
	return *this;
}

Animal::~Animal()
{
	std::cout << "Animal destructor called" << std::endl;
}
const std::string &Animal::getType() const
{
	return this->type;
}

void Animal::makeSound() const
{
	std::cout << "Animal makes a sound" << std::endl;
}