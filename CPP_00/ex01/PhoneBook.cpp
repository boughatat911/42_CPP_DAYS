#include "PhoneBook.hpp"
#include <iostream>
#include <iomanip>
// #include <limits>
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
			return 1;
	// new_contact.setFirstName();
	// ;
	// ;
	// ;
	// ;
	contacts[total % 8] = new_contact;
	total++;
	return 0;
}
std::string	ft_str(std::string str)
{
	return str;
}

std::string get_string(std::string str)
{
	std::string check = str;

	if (check.length() > 10)
		check = check.substr(0, 9) + '.';
	return check;
}
void PhoneBook::displayContacts()
{
	int total_i = total;
	if (!total_i)
	{
		std::cout << "The PhoneBook is empty !\n";
		return ;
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

}
void PhoneBook::displayContact()
{
	while(1)
	{
		std::string str;
		std::cout << "enter number for index: ";
		std::getline(std::cin, str);
		if (str.empty())
			return;
		else if (!ft_isdigit(str))
			std::cout << "invalid input" << std::endl;
		else
		{
			index = atoi(str.c_str());
			std::cout << index;
			break;
		}
	}

	// if (index < 0 || index >= total) 
	if (index <= 0) 
	{
		std::cout << "Invalid index.\n";
		return;
	}
	// index--;
	std::cout << "\nContact Details:\n";
	std::cout << "First Name: " << contacts[index - 1].getFirstName() << std::endl;
	std::cout << "Last Name: " << contacts[index - 1].getLastName() << std::endl;
	std::cout << "Nickname: " << contacts[index - 1].getNickname() << std::endl;
	std::cout << "Phone Number: " << contacts[index - 1].getPhoneNumber() << std::endl;
	std::cout << "Darkest Secret: " << contacts[index - 1].getDarkestSecret() << std::endl;
}
