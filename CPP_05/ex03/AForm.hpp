# ifndef AFORM_HPP
# define AFORM_HPP

#include <iostream>

// #include "Bureaucrat.hpp"
class Bureaucrat;

class AForm
{
	private:
		const std::string 	_name;
		bool				_signed;
		const int			_gradetosign;
		const int			_gradetoexecute;
	public:
		AForm();
		AForm(const AForm &other);
		AForm& operator=(const AForm &other);
		AForm(const std::string &name, int gradetosign, int gradetoexecute);
		virtual ~AForm();

		virtual void 	execute(Bureaucrat const &executor) const = 0;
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
		class AFormNotSignedException: public std::exception
		{
			public:
				const char* what() const throw();
		};
};

std::ostream& operator<<(std::ostream& os, const AForm &other);

#endif