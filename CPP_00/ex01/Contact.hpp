#ifndef CONTACT_H
#define CONTACT_H

#include <iostream>
#include <string>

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
		void setFirstName(const std::string& first);
		void setLastName(const std::string& last);
		void setNickname(const std::string& nick);
		void setPhoneNumber(const std::string& phone);
		void setDarkestSecret(const std::string& secret);

		// Getters
		std::string getFirstName() const;
		std::string getLastName() const;
		std::string getNickname() const;
		std::string getPhoneNumber() const;
		std::string getDarkestSecret() const;
};

#endif