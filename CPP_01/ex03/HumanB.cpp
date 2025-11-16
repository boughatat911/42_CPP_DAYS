#include "HumanB.hpp"

HumanB::HumanB(std::string name):  weapon(0) 
{
	this->name = name;
}


void HumanB::attack()
{
	if (weapon != 0)
		std::cout << name << " attacks with their " << weapon->getType() << std::endl;
	else
		std::cout << name << " attacks with their " << "No Weapon" << std::endl;
}

void HumanB::setWeapon(Weapon& weapon)
{
	this->weapon = &weapon;
}
