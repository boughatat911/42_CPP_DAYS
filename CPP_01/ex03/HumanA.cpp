#include "HumanA.hpp"

HumanA::HumanA(std::string name, Weapon& weapon)
{
	this->name = name;
}

void HumanA::attack()
{
	std::cout << name << std::endl;
}