#include "PhoneBook.hpp"
#include <iostream>
#include <iomanip>
// #include <limits>

PhoneBook::PhoneBook()
{
	total_contacts = 0;
}

void PhoneBook::addContact()
{
	Contact new_contact;

	new_contact.setFirstName();
	new_contact.setLastName();
	new_contact.setNickname();
	new_contact.setPhoneNumber();
	new_contact.setDarkestSecret();
	t

}

void PhoneBook::displayContact(int index)
{
	if (index < 0 || index >= total_contacts) {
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
