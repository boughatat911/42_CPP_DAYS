#include "ShrubberyCreationForm.hpp"
#include <fstream>
#include "AForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm():_target(""), AForm("ShrubberyCreationForm",145,137)
{
	// std::cout << "Default constructor called" << std::endl;
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &other):_target(other._target),  AForm(other)
{ /*std::cout << "Copy constructor called" << std::endl;*/ }

ShrubberyCreationForm &ShrubberyCreationForm::operator=(const ShrubberyCreationForm &other)
{
	if (this != &other)
	{
		this->_target = other._target;
		AForm::operator=(other);
	}
	// std::cout << "Copy assignment operator called" << std::endl;
	return (*this);
}

ShrubberyCreationForm::~ShrubberyCreationForm()
{
	// std::cout << "Destructor called" << std::endl;
}

ShrubberyCreationForm::ShrubberyCreationForm(std::string target):_target(target), AForm("ShrubberyCreationForm",145,137)
{
}
void	ShrubberyCreationForm::execute(Bureaucrat const & executor) const
{
	AForm::execute(executor);

	std::string outfile = this->_target + "_shrubbery";
	std::ofstream fout(outfile); // write to this file
	
	if (!fout.is_open())
		throw FailedOpeningFileExeption();
	
	const char* art =
						"                                                         .\n"
						"                                              .         ;  \n"
						"                 .              .              ;%     ;;   \n"
						"                   ,           ,                :;%  %;   \n"
						"                    :         ;                   :;%;'     .,   \n"
						"           ,.        %;     %;            ;        %;'    ,;\n"
						"             ;       ;%;  %%;        ,     %;    ;%;    ,%'\n"
						"              %;       %;%;      ,  ;       %;  ;%;   ,%;' \n"
						"               ;%;      %;        ;%;        % ;%;  ,%;'\n"
						"                `%;.     ;%;     %;'         `;%%;.%;'\n"
						"                 `:;%.    ;%%. %@;        %; ;@%;%'\n"
						"                    `:%;.  :;bd%;          %;@%;'\n"
						"                      `@%:.  :;%.         ;@@%;'   \n"
						"                        `@%.  `;@%.      ;@@%;         \n"
						"                          `@%%. `@%%    ;@@%;        \n"
						"                            ;@%. :@%%  %@@%;       \n"
						"                              %@bd%%%bd%%:;     \n"
						"                                #@%%%%%:;;\n"
						"                                %@@%%%::;\n"
						"                                %@@@%(o);  . '         \n"
						"                                %@@@o%;:(.,'         \n"
						"                            `.. %@@@o%::;         \n"
						"                               `)@@@o%::;         \n"
						"                                %@@(o)::;        \n"
						"                               .%@@@@%::;         \n"
						"                               ;%@@@@%::;.          \n"
						"                              ;%@@@@%%:;;;. \n"
						"                          ...;%@@@@@%%:;;;;,..  ";
	
	fout << art;
	fout.close();

}

const char* FailedOpeningFileExeption::what() const throw()
{
	return ("Error opening file!");
}