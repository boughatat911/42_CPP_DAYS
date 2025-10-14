#ifndef PHONEBOOK_H
#define PHONEBOOK_H
#include "Contact.hpp"

bool ft_isdigit(std::string str);
class PhoneBook
{
	private:
		Contact contacts[8];
		int		index;
		int		total;

	public:
		PhoneBook();
		int addContact();
		int displayContacts();
		void displayContact();
};

#endif