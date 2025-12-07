#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap() : ClapTrap("empty_clap_name"), ScavTrap(), FragTrap()
{
	name = "empty";
	Hit_points = 100;
	Energy_points = 50;
	Attack_damage = 30;
	std::cout << "DiamondTrap Default constructor called" << std::endl;
}

DiamondTrap::DiamondTrap(const std::string &n)
  : ClapTrap(n + "_clap_name"), ScavTrap(n), FragTrap(n)
{
    name = n;
    Hit_points = 100;
    Energy_points = 50;
    Attack_damage = 30;
    std::cout << "DiamondTrap " << name << " constructed" << std::endl;
}

DiamondTrap::DiamondTrap(const DiamondTrap &other) : ClapTrap(other), ScavTrap(other), FragTrap(other)
{
    name = other.name;
    std::cout << "DiamondTrap Copy constructor called" << std::endl;  
}

DiamondTrap &DiamondTrap::operator=(const DiamondTrap &other)
{
	if (this == &other)
		return *this;
	ClapTrap::operator=(other);
	FragTrap::operator=(other);
	ScavTrap::operator=(other);
	name = other.name;
	std::cout << "DiamondTrap Copy assignment called" << std::endl;
	return (*this);
}

DiamondTrap::~DiamondTrap()
{
	std::cout << "DiamondTrap destructor called" << std::endl;
}

void DiamondTrap::whoAmI()
{
	std::cout << "DiamondTrap name: " << name << " ClapTrap name: " << ClapTrap::name << std::endl;
}
