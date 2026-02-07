#ifndef SHRUBBERYCREATIONFORM_HPP
#define SHRUBBERYCREATIONFORM_HPP

#include <iostream>
#include "AFrom.hpp"

class ShrubberyCreationForm : public AForm
{
	private:
			std::string _target;
	public:
		ShrubberyCreationForm();
		ShrubberyCreationForm(const ShrubberyCreationForm &other);
		ShrubberyCreationForm &operator=(const ShrubberyCreationForm &other);
		ShrubberyCreationForm(std::string &file);
		~ShrubberyCreationForm();

		class FailedOpeningFileExeption : std::exception
		{
			const char* what() const throw();
		};
		void    execute(Bureaucrat const & executor) const;
};

#endif
