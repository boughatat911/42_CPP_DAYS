#include <iostream>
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
			std::cout << "\nExiting...\n";
			return (1);
		}
		else if (command == "ADD")
		{
			if (phonebook.addContact())
				return (1);
		}
		else if (command == "SEARCH")
		{
			if (phonebook.displayContacts())
			{
				if (phonebook.displayContact())
					return (1);

			}
		}
		else if (command == "EXIT")
		{
			std::cout << "Goodbye!" << std::endl;
			return (0);
		}
		else
			std::cout << "Invalid command. Please use ADD or SEARCH or EXIT" << std::endl;
	}
}
