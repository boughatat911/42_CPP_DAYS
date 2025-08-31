#ifndef CONTACT_H
#define CONTACT_H

#include <iostream>
#include <string>

bool ft_isdigit(std::string str);
class Contact
{
	private:
		std::string first_name;
		std::string last_name;
		std::string nickname;
		std::string phone_number;
		std::string darkest_secret;

	public:
		// Setters
		int setFirstName();
		int setLastName();
		int setNickname();
		int setPhoneNumber();
		int setDarkestSecret();

		// Getters
		std::string getFirstName();
		std::string getLastName();
		std::string getNickname();
		std::string getPhoneNumber();
		std::string getDarkestSecret();
};

#endif