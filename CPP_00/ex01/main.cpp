#include <iostream>
#include <string>
#include "PhoneBook.hpp"

int main()
{
	PhoneBook phonebook;
	std::string command;

	std::cout << "Welcome to My Awesome PhoneBook!" << std::endl;
	std::cout << "Available commands: ADD, SEARCH, EXIT" << std::endl;

	while (1)
	{
		std::cout << "\nEnter command: ";
		// std::getline(std::cin, command);
		if (!std::getline(std::cin, command))
			break;
		else if (command == "ADD")
		{
			if (phonebook.addContact())
				return 0;

		}
		else if (command == "SEARCH")
		{
			phonebook.displayContacts();
			phonebook.displayContact();
		}
		else if (command == "EXIT")
		{
			std::cout << "Goodbye! All contacts will be lost." << std::endl;
			break;
		}
		else
		{
			std::cout << "Invalid command. Please use ADD or SEARCH or EXIT." << std::endl;
		}
	}
	return 0;
}