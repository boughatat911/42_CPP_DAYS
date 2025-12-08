#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap()
	: ClapTrap(), ScavTrap(), FragTrap()
{
	name  = "empty";
	// set DiamondTrap final stats (as required by subject)
	this->ScavTrap::Hit_points = 100;
	this->ScavTrap::Energy_points = 50;
	this->ScavTrap::Attack_damage = 30;

	std::cout << "DiamondTrap Default constructor called" << std::endl;
}

DiamondTrap::DiamondTrap(const std::string &n)
	: ClapTrap(n + "_clap_name"), ScavTrap(n), FragTrap(n), name(n)
{
	// disambiguate and set the final stats expected for DiamondTrap
	this->ScavTrap::Hit_points = 100;
	this->ScavTrap::Energy_points = 50;
	this->ScavTrap::Attack_damage = 30;

	std::cout << "DiamondTrap Copy constructor " << this->name << " constructed" << std::endl;
}

DiamondTrap::DiamondTrap(const DiamondTrap &other)
	: ClapTrap(other), ScavTrap(other), FragTrap(other), name(other.name)
{
	// copy the "final" stats from the ScavTrap branch (disambiguated)
	this->ScavTrap::Hit_points = other.ScavTrap::Hit_points;
	this->ScavTrap::Energy_points = other.ScavTrap::Energy_points;
	this->ScavTrap::Attack_damage = other.ScavTrap::Attack_damage;

	std::cout << "DiamondTrap copy constructor called for " << this->name << std::endl;
}

DiamondTrap &DiamondTrap::operator=(const DiamondTrap &other)
{
	if (this == &other)
		return *this;

	// copy base once (avoid double-copying ClapTrap through multiple base operator=)
	ClapTrap::operator=(other);

	// copy DiamondTrap own fields
	this->name = other.name;

	// disambiguate and copy the chosen branch stats
	this->ScavTrap::Hit_points = other.ScavTrap::Hit_points;
	this->ScavTrap::Energy_points = other.ScavTrap::Energy_points;
	this->ScavTrap::Attack_damage = other.ScavTrap::Attack_damage;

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
