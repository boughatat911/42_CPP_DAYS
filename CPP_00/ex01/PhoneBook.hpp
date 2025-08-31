#ifndef PHONEBOOK_H
#define PHONEBOOK_H

#include "Contact.hpp"
#include <string>
bool ft_isdigit(std::string str);
class PhoneBook
{
	private:
		Contact contacts[8]; // Fixed-size array of 8 contacts
		int		index; // Tracks where to add the next contact (0 to 7)
		int		total;

	public:
		PhoneBook();
		int addContact();
		void displayContacts();
		void displayContact();
};

#endif