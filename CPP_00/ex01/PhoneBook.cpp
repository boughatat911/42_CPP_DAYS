#include "PhoneBook.hpp"
#include <iomanip>
#include <cstdlib>

PhoneBook::PhoneBook()
{
	total = 0;
}

int PhoneBook::addContact()
{
	Contact new_contact;

	if (new_contact.setFirstName() || new_contact.setLastName() || new_contact.setNickname() ||
			new_contact.setPhoneNumber() || new_contact.setDarkestSecret())
			return (1);
	contacts[total % 8] = new_contact;
	total++;
	
	return (0);
}

std::string get_string(std::string str)
{
	std::string check = str;

	if (check.length() > 10)
		check = check.substr(0, 9) + '.';
	return (check);
}

int PhoneBook::displayContacts()
{
	int total_i = total;

	if (!total_i)
	{
		std::cout << "The PhoneBook is empty !\n";
		return (0);
	}
	if (total_i > 8)
		total_i = 8;

	std::cout << "--------------------------------------------\n";
	std::cout << std::setw(10) << "index" << "|";
	std::cout << std::setw(10) << "first name" << "|";
	std::cout << std::setw(10) << "last name" << "|";
	std::cout << std::setw(10) << "nickname" << "|";
	std::cout << "\n--------------------------------------------\n";
	
	for (int i = 0; i < total_i; i++){
		std::cout << std::setw(10) << i + 1 << "|";
		std::cout << std::setw(10) << get_string(contacts[i].getFirstName()) << "|";
		std::cout << std::setw(10) << get_string(contacts[i].getLastName()) << "|";
		std::cout << std::setw(10) << get_string(contacts[i].getNickname()) << "|";
		std::cout << "\n--------------------------------------------\n";
	}

	return (1);
}

int	PhoneBook::displayContact()
{
	std::string str;

	while(1)
	{
		std::cout << "enter number for index: ";
		
		if (!std::getline(std::cin, str))
		{
			std::cout << "\nExiting...\n";
			return (1);
		}
		if (str.empty() || !ft_isdigit(str))
			std::cout << "invalid input" << std::endl;
		else
		{
			index = atoi(str.c_str());
			if ( index > total || index <= 0 || index > 8) 
				std::cout << "Invalid index\n";
			else
				break ;
		}
	}

	std::cout << "\nContact Details:\n";
	std::cout << "First Name: " << contacts[index - 1].getFirstName() << std::endl;
	std::cout << "Last Name: " << contacts[index - 1].getLastName() << std::endl;
	std::cout << "Nickname: " << contacts[index - 1].getNickname() << std::endl;
	std::cout << "Phone Number: " << contacts[index - 1].getPhoneNumber() << std::endl;
	std::cout << "Darkest Secret: " << contacts[index - 1].getDarkestSecret() << std::endl;
	return 0;
}
