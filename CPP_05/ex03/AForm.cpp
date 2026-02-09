#include "AForm.hpp"
#include "Bureaucrat.hpp"
// #include "Bureaucrat.hpp"
AForm::AForm(): _name("Default"),_signed(false),_gradetosign(150),_gradetoexecute(150){}

AForm::AForm(const AForm &other)
:_name(other._name),_signed(other._signed),_gradetosign(other._gradetosign),_gradetoexecute(other._gradetoexecute)
{
	
}

AForm& AForm::operator=(const AForm &other)
{
	if (this != &other)
		this->_signed = other._signed;

	return (*this);
}

AForm::AForm(const std::string &name, int gradetosign, int gradetoexecute)
	: _name(name),_signed(false),_gradetosign(gradetosign),_gradetoexecute(gradetoexecute)
{
	if (gradetosign < 1 || gradetoexecute < 1)
		throw AForm::GradeTooHighException();
	if (gradetosign > 150 || gradetoexecute > 150)
		throw AForm::GradeTooLowException();
}

AForm::~AForm()
{
	std::cout << "AForm Destructor called" << std::endl;
}

void AForm::beSigned(const Bureaucrat &other)
{
	
	if (other.getGrade() > this->getGradeToSign())
		throw AForm::GradeTooLowException();	
	_signed = true;
}

std::string		AForm::getName() const
{
	return _name;
}

bool			AForm::isSigned() const
{
	return _signed;
}

int 			AForm::getGradeToSign() const
{
	return _gradetosign;
}

int				AForm::getGradeToExecute() const
{
	return _gradetoexecute;
}

const char* AForm::GradeTooHighException::what() const throw()
{
	return "Grade is too High";
}

const char* AForm::GradeTooLowException::what() const throw()
{
	return "Grade is too low";
}

const char* AForm::AFormNotSignedException::what() const throw()
{
	return "NotSigned ";
}


std::ostream& operator<<(std::ostream& os, const AForm &other)
{
	std::string sing = other.isSigned() ? "True" : "False";
	
	os << "AForm "	<< other.getName()
							<< " signed: "
							<< sing
							<< " grade to sign: " 
							<< other.getGradeToSign() 
							<< " grade to execute: " 
							<< other.getGradeToExecute();

	return os;
}
void AForm::execute(Bureaucrat const &executor) const
{
	if (!_signed)
		throw AForm::AFormNotSignedException();
	if (executor.getGrade() > _gradetoexecute)
		throw AForm::GradeTooLowException();
}
