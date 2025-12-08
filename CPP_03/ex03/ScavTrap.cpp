#include "ScavTrap.hpp"

ScavTrap::ScavTrap(): ClapTrap()
{
    Hit_points = 100;
    Energy_points = 50;
    Attack_damage = 20;
	std::cout << "ScavTrap Default constructor called" << std::endl;
}

ScavTrap::ScavTrap(const std::string &n): ClapTrap(n)
{
    Hit_points = 100;
    Energy_points = 50;
    Attack_damage = 20;
    std::cout << "ScavTrap Copy constructor " << this->name << " constructed" << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap &other): ClapTrap(other)
{
	// name = other.name;
	// Hit_points = other.Hit_points;
	// Attack_damage = other.Attack_damage
	std::cout << "ScavTrap copy constructor called" << std::endl;
}

ScavTrap &ScavTrap::operator=(const ScavTrap &other)
{
	if (this == &other)
		return *this;
	ClapTrap::operator=(other);
	std::cout << "ScavTrap Copy assignment called" << std::endl;
	return (*this);
}

ScavTrap::~ScavTrap()
{
	std::cout << "ScavTrap destructor called" << std::endl;
}

void ScavTrap::guardGate()
{
    std::cout << "ScavTrap " << name << " has entered Gate keeper mode!" << std::endl;
}

void ScavTrap::attack(const std::string& target)
{
    if (this->Hit_points <= 0)
    {
        std::cout << "ScavTrap " << name << " is dead and can't attack" << std::endl;
        return ;
    }
    if (this->Energy_points <= 0){
        std::cout << "ScavTrap " << name << " has no energy to attack" << std::endl;
        return ;
    }

    this->Energy_points--;
    std::cout << "ScavTrap " << name << " attacks " << target 
        << " causing " << this->Attack_damage << " points of damage!" << std::endl;
}