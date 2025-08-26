#include "PhoneBook.hpp"
#include <iostream>
#include <iomanip>
#include <limits>

PhoneBook::PhoneBook()
{
	index = 0;
	total_contacts = 0;
}

void PhoneBook::addContact()
{
	Contact new_contact;
	std::string in;

	std::cout << "Enter first name: ";
	std::getline(std::cin, in);
	if (in.empty()) {
		std::cout << "First name cannot be empty. Contact not added.\n";
		return;
	}
	new_contact.setFirstName(in);

	std::cout << "Enter last name: ";
	std::getline(std::cin, in);
	if (in.empty()) {
		std::cout << "Last name cannot be empty. Contact not added.\n";
		return;
	}
	new_contact.setLastName(in);

	std::cout << "Enter nickname: ";
	std::getline(std::cin, in);
	if (in.empty()) {
		std::cout << "Nickname cannot be empty. Contact not added.\n";
		return;
	}
	new_contact.setNickname(in);

	std::cout << "Enter phone number: ";
	std::getline(std::cin, in);
	if (in.empty()) {
		std::cout << "Phone number cannot be empty. Contact not added.\n";
		return;
	}
	new_contact.setPhoneNumber(in);

	std::cout << "Enter darkest secret: ";
	std::getline(std::cin, in);
	if (in.empty()) {
		std::cout << "Darkest secret cannot be empty. Contact not added.\n";
		return;
	}
	new_contact.setDarkestSecret(in);

	contacts[index] = new_contact;
	index = (index + 1) % 8;
	if (total_contacts < 8)
		total_contacts++;
	
	std::cout << "Contact added successfully!\n";
}

void PhoneBook::displayContacts() const
{
	if (total_contacts == 0) {
		std::cout << "Phonebook is empty.\n";
		return;
	}

	std::cout << std::setw(10) << "Index" << "|";
	std::cout << std::setw(10) << "First Name" << "|";
	std::cout << std::setw(10) << "Last Name" << "|";
	std::cout << std::setw(10) << "Nickname" << std::endl;
	std::cout << "----------|----------|----------|----------" << std::endl;

	for (int i = 0; i < total_contacts; i++) {
		std::cout << std::setw(10) << i << "|";
		
		std::string firstName = contacts[i].getFirstName();
		if (firstName.length() > 10) {
			firstName = firstName.substr(0, 9) + ".";
		}
		std::cout << std::setw(10) << firstName << "|";
		
		std::string lastName = contacts[i].getLastName();
		if (lastName.length() > 10) {
			lastName = lastName.substr(0, 9) + ".";
		}
		std::cout << std::setw(10) << lastName << "|";
		
		std::string nickname = contacts[i].getNickname();
		if (nickname.length() > 10) {
			nickname = nickname.substr(0, 9) + ".";
		}
		std::cout << std::setw(10) << nickname << std::endl;
	}

	if (total_contacts > 0) {
		std::cout << "Enter index to display contact details: ";
		int searchIndex;
		
		// Check if input is valid
		if (!(std::cin >> searchIndex)) {
			std::cout << "Invalid input. Please enter a number.\n";
			std::cin.clear();
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
			return;
		}
		
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		
		if (searchIndex >= 0 && searchIndex < total_contacts) {
			displayContact(searchIndex);
		} else {
			std::cout << "Invalid index. Please enter a number between 0 and " << (total_contacts - 1) << ".\n";
		}
	}
}

void PhoneBook::displayContact(int index) const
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
