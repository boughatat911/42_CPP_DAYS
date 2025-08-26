#ifndef CONTACT_H
#define CONTACT_H

#include "PhoneBook.hpp"
#include <iostream>
#include <string>

// // class Contact{
// // 	public :
// // 	char	*first_name;
// // 	char	*last_name;
// // 	char	*Nickname;
// // 	int	phone_number;

// // };

// // class PhoneBook{
	
// // };

// int main(int ac, char **av)
// {
// 	int i = 0;
// 	std::cout << "ls\n";

// }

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
		void setFirstName(std::string& first);
		void setLastName(std::string& last);
		void setNickname(std::string& nick);
		void setPhoneNumber(std::string& phone);
		void setDarkestSecret(std::string& secret);

		// Getters
		std::string getFirstName() const;
		std::string getLastName() const;
		std::string getNickname() const;
		std::string getPhoneNumber() const;
		std::string getDarkestSecret() const;
};

#endif