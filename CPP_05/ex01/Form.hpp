# ifndef FORM_HPP
# define FORM_HPP

#include <iostream>

#include "Bureaucrat.hpp"

class Form
{
	private:
		const std::string 	_name;
		bool				_signed;
		const int			_gradetosign;
		const int			_gradetoexecute;
	public:
		Form();
		Form(const Form &other);
		Form& operator=(const Form &other);
		Form(const std::string &name, int gradetosign, int gradetoexecute);
		~Form();

		void			beSigned(const Bureaucrat &other);
		std::string		getName() const;
		bool			isSigned() const;
		int 			getGradeToSign() const;
		int				getGradeToExecute() const;

		class GradeTooHighException : public std::exception
		{
			public:
				const char* what() const throw();
		};
		class GradeTooLowException : public std::exception
		{
			public:
			const char* what() const throw();
		};
};

std::ostream& operator<<(std::ostream& os, const Form &other);

#endif