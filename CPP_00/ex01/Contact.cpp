#include "Contact.hpp"
 #include <string>
    #include <iostream>

bool ft_alpha(std::string str)
{
	int i = 0;
	while (str[i]) 
		if (!std::isalpha(str[i++]))
		return false;
	return true;
}

bool ft_isdigit(std::string str)
{
    for (size_t i = 0; i < str.length(); ++i)
        if (!std::isdigit(str[i]))
            return false;
    return true;
}

int Contact::setFirstName()
{
	std::string str;

	while (1)
	{
		std::cout << "Enter First Name: ";

		if (!std::getline(std::cin, str))
		{
			std::cout << "\nInput ended. Exiting...\n";
			return 1;
		}
		if (str.empty())
			std::cout << "First name cannot be empty. Try again \n";
		else if (!ft_alpha(str))
			std::cout << "Invalid input\n";
		else
		{
			first_name = str;
			return 0;
		}
	}
}

int Contact::setLastName()
{
	std::string str;

	while (1)
	{
		std::cout << "Enter Last Name: ";

		if (!std::getline(std::cin, str))
		{
			std::cout << "\nInput ended. Exiting...\n";
			return 1;
		}
		if (str.empty())
			std::cout << "Last name cannot be empty. Try again \n";
		else if (!ft_alpha(str))
			std::cout << "Invalid input\n";
		else
		{
			first_name = str;
			return 0;
		}
	}
}

int Contact::setNickname()
{
	std::string str;

	while (1)
	{
		std::cout << "Enter Nickname: ";

		if (!std::getline(std::cin, str))
		{
			std::cout << "\nInput ended. Exiting...\n";
			return 1;
		}
		if (str.empty())
			std::cout << "Nickname cannot be empty. Try again \n";
		else if (!ft_alpha(str))
			std::cout << "Invalid input\n";
		else
		{
			first_name = str;
			return 0;
		}
	}
}

int Contact::setPhoneNumber()
{
	std::string phone;

	while (1)
	{
		std::string str;
		std::cout << "Enter Phone Number: ";
		// std::getline(std::cin, str);
		if (!std::getline(std::cin, str))
			return 1;
		else if (str.empty())
			std::cout << "Try again not accept empty string\n";
		else if (!ft_isdigit(str))
			std::cout << "invalid input" << std::endl;
		else
		{
			phone_number = str;
			return 0;
		}
	}


}

int Contact::setDarkestSecret()
{

	std::string secret;

	while (1)
	{
		std::string str;
		std::cout << "Enter Darkestsecret: ";
		// std::getline(std::cin, str);
		if (!std::getline(std::cin, str))
			return 1;
		else if (str.empty())
			std::cout << "Try again not accept empty string\n";
		else if (!ft_alpha(str))
			std::cout << "invalid input" << std::endl;
		else
		{
			darkest_secret = str;
			return 0;
		}
	}
}

std::string Contact::getFirstName() 
{
	return first_name;
}

std::string Contact::getLastName() 
{
	return last_name;
}

std::string Contact::getNickname() 
{
	return nickname;
}

std::string Contact::getPhoneNumber() 
{
	return phone_number;
}

std::string Contact::getDarkestSecret() 
{
	return darkest_secret;
}