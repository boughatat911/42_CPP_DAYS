#include "Weapon.hpp"

const std::string& Weapon::gettype()
{
	return type;
}

void Weapon::setType(std::string type)
{
	this->type = type;
}

