#include "Contact.hpp"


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

void Contact::setFirstName()
{
	std::string first;

	while (1)
	{
		std::string str;
		while (std::getline(std::cin, str))
		{
			if (std::empty(str))
				return;
			else if (ft_alpha(str))
				std::cout << "invalid input" << std::endl;
			else
			{
				first_name = first;
				return ;
			}
		}
	}
}

void Contact::setLastName()
{
	std::string last;

	while (1)
	{
		std::string str;
		while (std::getline(std::cin, str))
		{
			if (std::empty(str))
				return;
			else if (ft_alpha(str))
				std::cout << "invalid input" << std::endl;
			else
			{
				last_name = last;
				return ;
			}
		}
	}
}

void Contact::setNickname()
{
	std::string nick;

	while (1)
	{
		std::string str;
		while (std::getline(std::cin, str))
		{
			if (std::empty(str))
				return;
			else if (ft_alpha(str))
				std::cout << "invalid input" << std::endl;
			else
			{
				nickname = nick;
				return ;
			}
		}
	}
}

void Contact::setPhoneNumber()
{
	std::string phone;

	while (1)
	{
		std::string str;
		while (std::getline(std::cin, str))
		{
			if (std::empty(str))
				return;
			else if (ft_isdigit(str))
				std::cout << "invalid input" << std::endl;
			else
			{
				phone_number = phone;
				return ;
			}
		}
	}


}

void Contact::setDarkestSecret()
{

	std::string secret;

	while (1)
	{
		std::string str;
		while (std::getline(std::cin, str))
		{
			if (std::empty(str))
				return;
			else if (ft_alpha(str))
				std::cout << "invalid input" << std::endl;
			else
			{
				darkest_secret = secret;
				return ;
			}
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