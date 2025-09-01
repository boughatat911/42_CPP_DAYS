#include <iostream>
#include <string>
#include "PhoneBook.hpp"

int main()
{
	PhoneBook phonebook;
	std::string command;

	std::cout << "Welcome to My Awesome PhoneBook!" << std::endl;
	std::cout << "Available commands: ADD or SEARCH or EXIT" << std::endl;

	while (1)
	{
		std::cout << "\nEnter command: ";
		if (!std::getline(std::cin, command))
		{
			std::cout << "\nInput ended. Exiting...\n";
			return 1;
		}
		else if (command == "ADD")
		{
			if (phonebook.addContact())
				return 1;
		}
		else if (command == "SEARCH")
		{
			if (phonebook.displayContacts())
				phonebook.displayContact();
		}
		else if (command == "EXIT")
		{
			std::cout << "Goodbye! All contacts will be lost" << std::endl;
			return 0;
		}
		else
			std::cout << "Invalid command. Please use ADD or SEARCH or EXIT" << std::endl;
	}
}