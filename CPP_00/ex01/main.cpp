#include <iostream>
#include <cstring> // for strcmp
#include "PhoneBook.hpp"

void PhoneBook::displayContacts()
{
	
}

int main()
{
	PhoneBook phone_b;
	std::string first;

	while (1)
	{
		std::getline(std::cin, first);
		if (first == "ADD")
		{
			std::cout << "entry your informtion one by one\n";
			phone_b.addContact(); 	
		}
		else if (first == "SEARCH")
		{
			phone_b.displayContacts();
		}
		else if (first == "EXIT")
			break;
	}
}