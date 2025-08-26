#include "Contact.hpp"

void setFirstName(std::string first)
{
	Contact test;
	test.setFirstName(first);
}
void setLastName(std::string& last);
void setNickname(std::string& nick);
void setPhoneNumber(std::string& phone);
void setDarkestSecret(std::string& secret);

		// Getters
std::string getFirstName();
std::string getLastName();
std::string getNickname();
std::string getPhoneNumber();
std::string getDarkestSecret();


int main()
{
	std::string first;

	while (1)
	{
		std::cin >> first;
		if (first == "EXIT")
		{
			std::cout << "exit 1\n";
		}
		else if (first == "SWAP")
		{
			std::cout << "swap 2\n";
		}
		else
		{

			std::cout << "error 3\n";
		return 1;
		}
	}
	
}