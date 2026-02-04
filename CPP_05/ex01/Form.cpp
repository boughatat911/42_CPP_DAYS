#include "Form.hpp"

// const std::string 	_name(),_signed(),_signed(),_gradetosign(),_gradetoexecute()

Form::Form(): _name("efault"),_signed(false),_gradetosign(150),_gradetoexecute(150){}

Form::Form(const Form &other)
:_name(other._name),_signed(other._signed),_gradetosign(other._gradetosign),_gradetoexecute(other._gradetoexecute)
{
	
}

Form& Form::operator=(const Form &other)
{
	if (this == &other)
		return (*this);
	this->_signed = other._signed;
	return *this;
}

Form::Form(const std::string &name, int gradetosign, int gradetoexecute)
	: _name(name),_signed(false),_gradetosign(gradetosign),_gradetoexecute(gradetoexecute)
{
	if (gradetosign < 1 || gradetoexecute < 1)
		throw Form::GradeTooHighException();
	if (gradetosign > 150 || gradetoexecute > 150)
		throw Form::GradeTooLowException();
}

Form::~Form()
{
	std::cout << "Form Destructor called" << std::endl;
}

void Form::beSigned(const Bureaucrat &other)
{
	
	if (other.getGrade() > this->getGradeToSign())
		throw Form::GradeTooLowException();	
	_signed = true;
}

std::string		Form::getName() const
{
	return _name;
}

bool			Form::isSigned() const
{
	return _signed;
}

int 			Form::getGradeToSign() const
{
	return _gradetosign;
}

int				Form::getGradeToExecute() const
{
	return _gradetoexecute;
}

const char* Form::GradeTooHighException::what() const throw()
{
	return "Grade is too High";
}

const char* Form::GradeTooLowException::what() const throw()
{
	return "Grade is too low";
}

std::ostream& operator<<(std::ostream& os, const Form &other)
{
	if (other.isSigned())
	{
		std::cout << "Form "	<< other.getName()
								<< " signed: True" 
								<< " grade to sign: " 
								<< other.getGradeToSign() 
								<< " grade to execute: " 
								<< other.getGradeToExecute();
	}
	else
	{
		std::cout << "Form "	<< other.getName()
						<< " signed: False" 
						<< " grade to sign: " 
						<< other.getGradeToSign() 
						<< " grade to execute: " 
						<< other.getGradeToExecute();
	}
	return os;
}