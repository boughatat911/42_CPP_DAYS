#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap()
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

DiamondTrap::DiamondTrap(const DiamondTrap &other) : ClapTrap(other.name + "_clap_name"), FragTrap() , ScavTrap()
{
    std::cout <<"DiamondTrap Copy constractor called " << this->name << std::endl;  
}


