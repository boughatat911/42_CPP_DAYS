#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap()
	: ClapTrap(), ScavTrap(), FragTrap()
{
	name  = "empty";
	Hit_points = 100;
	Energy_points = 50;
	Attack_damage = 30;

	std::cout << "DiamondTrap Default constructor called" << std::endl;
}

DiamondTrap::DiamondTrap(const std::string &n)
	: ClapTrap(n + "_clap_name"), ScavTrap(n), FragTrap(n), name(n)
{
	this->Hit_points = 100;
	this->Energy_points = 50;
	this->Attack_damage = 30;

	std::cout << "DiamondTrap Copy constructor " << this->name << " constructed" << std::endl;
}

DiamondTrap::DiamondTrap(const DiamondTrap &other)
	: ClapTrap(other), ScavTrap(other), FragTrap(other), name(other.name)
{
	this->Hit_points = other.Hit_points;
	this->Energy_points = other.Energy_points;
	this->Attack_damage = other.Attack_damage;

	std::cout << "DiamondTrap copy constructor called for " << this->name << std::endl;
}

DiamondTrap &DiamondTrap::operator=(const DiamondTrap &other)
{
	if (this != &other)
	{
		ClapTrap::name = other.name + "_clap_name";
		this->name = other.name;	
		this->Hit_points = other.Hit_points;
		this->Energy_points = other.Energy_points;
		this->Attack_damage = other.Attack_damage;
	}

	std::cout << "DiamondTrap copy assignment called for " << this->name << std::endl;
	return *this;
}

DiamondTrap::~DiamondTrap()
{
	std::cout << "DiamondTrap destructor called" << std::endl;
}

void DiamondTrap::whoAmI()
{
	std::cout << "DiamondTrap name: " << this->name
			<< " ClapTrap name: " << this->ClapTrap::name
			<< std::endl;
}

void DiamondTrap::attack(const std::string &target) {
	ScavTrap::attack(target);
}
