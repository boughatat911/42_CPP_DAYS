#include "Harl.hpp"

void Harl::debug( void )
{
	std::cout << "[ DEBUG ]\n" << "DEBUG WORK" << std::endl;
}

void Harl::info( void )
{
	std::cout << "[ INFO ]\n" << "INFO WORK" << std::endl;
}

void Harl::warning( void )
{
	std::cout << "[ WARNING ]\n" << "WARNING WORK" << std::endl;
}

void Harl::error( void )
{
	std::cout << "[ ERROR ]\n" << "ERROR WORK" << std::endl;
}

void Harl::complain( std::string level )
{
	std::string arr[] = {"DEBUG", "INFO", "WARNING", "ERROR"};
	void (Harl::*flag[])() = {
		&Harl::debug,
		&Harl::info,
		&Harl::warning,
		&Harl::error
	};
	
	for (int i = 0; i < 4; i++)
	{
		if (level == arr[i])
		{
			(this->*flag[i])();
			this->level = i + 1;
			return ;
		}
	}
	this->level = -1;
}
