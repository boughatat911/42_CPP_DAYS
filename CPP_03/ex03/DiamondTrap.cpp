#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap(): FragTrap(), ScavTrap()
{
    name = "default";
    std::cout << "DiamondTrap Default constructor called" << std::endl;
}

DiamondTrap::DiamondTrap(const std::string &name): FragTrap(name), ScavTrap(name)
{
    this->name = name;
    std::cout << "DiamondTrap " << this->name << " constructed" << std::endl;
}