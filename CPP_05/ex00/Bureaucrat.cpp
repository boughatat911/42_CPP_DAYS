#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat():_name("Default"), _grade(150){}

Bureaucrat::Bureaucrat(std::string name, int grade): _name(name)
{
}

Bureaucrat::Bureaucrat(const Bureaucrat &other):_name(other._name), _grade(other._grade){
	if (other._grade < 1 && other._grade > 150)
		throw 42;
}

Bureaucrat& Bureaucrat::operator=(const Bureaucrat &other)
{
	// std::cout << "test\n";
	if (other._grade < 0 || other._grade > 150)
		throw 42;
	if (this != &other)
		this->_grade = other._grade;
	return (*this);
}

Bureaucrat::~Bureaucrat()
{
	// std::cout << "Destructor called" << std::endl;
}

std::string Bureaucrat::getName() const
{
	return _name;
}

int Bureaucrat::getGrade() const
{
	return _grade;
}

void Bureaucrat::incrementGrade()
{
	if (_grade > 0)
		_grade--;
	// else
}

void Bureaucrat::decrementGrade()
{

}

std::ostream& operator<<(std::ostream &os, const Bureaucrat &other)
{
	// <name>, bureaucrat grade <grade>
	os << other.getName() << " , bureaucrat grade " << other.getGrade() << std::endl;
	return os;
}