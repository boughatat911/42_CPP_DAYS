#ifndef PHONEBOOK_H
#define PHONEBOOK_H

#include "Contact.hpp"
#include <string>

class PhoneBook
{
	private:
		Contact contacts[8]; // Fixed-size array of 8 contacts
		int		index; // Tracks where to add the next contact (0 to 7)
		int		total_contacts; // How many contacts are currently saved (max 8)

	public:
		PhoneBook()
		{
			index = 0;
			total_contacts = 0;

		} // Constructor to initialize index and count

		void addContact()
		{
			Contact new_contact;
			std::string in;

			std::cout << "first name: ";
			std::getline(std::cin, in);
			if (in.empty()) return ;
			new_contact.setFirstName(in);

			std::cout << "Last name: ";
			std::getline(std::cin, in);
			if (in.empty()) return ;
			new_contact.setLastName(in);

			std::cout << "nickname: ";
			std::getline(std::cin, in);
			if (in.empty()) return ;
			new_contact.setNickname(in);

			std::cout << "phone: ";
			std::getline(std::cin, in);
			if (in.empty()) return ;
			new_contact.setPhoneNumber(in);

			std::cout << "DarkestSecret: ";
			std::getline(std::cin, in);
			if (in.empty()) return ;
			new_contact.setDarkestSecret(in);

			contacts[index] = new_contact;

			index = (index + 1) % 8;

			if (total_contacts < 8)
				total_contacts++;
		}
		void displayContacts();
		void displayContact(int index);
};

#endif