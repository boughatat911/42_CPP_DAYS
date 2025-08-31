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
	std::string first;

	while (1)
	{
		std::string str;
		std::cout << "Enter First Name: ";
		// std::getline(std::cin, str);
		// if (str.empty())
			// std::cout << "Try again not accept empty string\n";
		if (!std::getline(std::cin, str))
			return 1;
		else if (!str.empty() && !ft_alpha(str))
			std::cout << "invalid input" << std::endl;
		else
		{
			first_name = str;
			return 0;
		}
	}
}

int Contact::setLastName()
{
	std::string last;

	while (1)
	{
		std::string str;
		std::cout << "Enter Last Name: ";
		// std::getline(std::cin, str);
		if (!std::getline(std::cin, str))
			return 1;
		else if (!str.empty() && !ft_alpha(str))
			std::cout << "invalid input" << std::endl;
		else
		{
			last_name = str;
			return 0;
		}
	}
}

int Contact::setNickname()
{
	std::string nick;

	while (1)
	{
		std::string str;
		std::cout << "Enter Nickame: ";
		// std::getline(std::cin, str);
		if (!std::getline(std::cin, str))
			return 1;
		else if (!str.empty() && !ft_alpha(str))
			std::cout << "invalid input" << std::endl;
		else
		{
			nickname = str;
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
			return 1;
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