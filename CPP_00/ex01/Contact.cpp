#include "Contact.hpp"

void Contact::setFirstName(const std::string& first)
{
	first_name = first;
}

void Contact::setLastName(const std::string& last)
{
	last_name = last;
}

void Contact::setNickname(const std::string& nick)
{
	nickname = nick;
}

void Contact::setPhoneNumber(const std::string& phone)
{
	phone_number = phone;
}

void Contact::setDarkestSecret(const std::string& secret)
{
	darkest_secret = secret;
}

std::string Contact::getFirstName() const
{
	return first_name;
}

std::string Contact::getLastName() const
{
	return last_name;
}

std::string Contact::getNickname() const
{
	return nickname;
}

std::string Contact::getPhoneNumber() const
{
	return phone_number;
}

std::string Contact::getDarkestSecret() const
{
	return darkest_secret;
}