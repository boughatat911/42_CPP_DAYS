#include "PhoneBook.hpp"
#include <iostream>
#include <iomanip>
// #include <limits>

PhoneBook::PhoneBook()
{
	total = 0;
}

void PhoneBook::addContact()
{
	Contact new_contact;

	new_contact.setFirstName();
	new_contact.setLastName();
	new_contact.setNickname();
	new_contact.setPhoneNumber();
	new_contact.setDarkestSecret();
	contacts[index % 8] = new_contact;
	total++;

}

void PhoneBook::displayContact()
{
			std::string first;
	while(1)
	{

		std::string str;
		while (std::getline(std::cin, str))
		{
			if (std::empty(str))
				return;
			else if (ft_isd(str))
				std::cout << "invalid input" << std::endl;
			else
			{
				first_name = first;
				return ;
			}
		}
	}

	}
	if (index < 0 || index >= total) {
		std::cout << "Invalid index.\n";
		return;
	}

	std::cout << "\nContact Details:\n";
	std::cout << "First Name: " << contacts[index].getFirstName() << std::endl;
	std::cout << "Last Name: " << contacts[index].getLastName() << std::endl;
	std::cout << "Nickname: " << contacts[index].getNickname() << std::endl;
	std::cout << "Phone Number: " << contacts[index].getPhoneNumber() << std::endl;
	std::cout << "Darkest Secret: " << contacts[index].getDarkestSecret() << std::endl;
}
