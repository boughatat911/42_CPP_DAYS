#include "ClapTrap.hpp"

					// add name("") ******************
ClapTrap::ClapTrap():Hit_points(10),Energy_points(10),Attack_damage(0)
{
	std::cout << "ClapTrap Default constructor called" << std::endl;
}

ClapTrap::ClapTrap(const std::string &name): name(name),Hit_points(10),Energy_points(10),Attack_damage(0)
{
	//  std::cout << "name";
}

ClapTrap::ClapTrap(const ClapTrap &other): 
	name(other.name), Hit_points(other.Hit_points), Energy_points(other.Energy_points), 
	Attack_damage(other.Attack_damage)
{
	std::cout << "ClapTrap copy constructor called" << std::endl;
}

ClapTrap &ClapTrap::operator=(const ClapTrap &other)
{
	if (this == &other)
		return *this;
	name = other.name;
	Hit_points = other.Hit_points;
	Energy_points = other.Energy_points;
	Attack_damage = other.Attack_damage;
	std::cout << "ClapTrap Copy assignment called" << std::endl;
	return (*this);
}

ClapTrap::~ClapTrap()
{
	std::cout << "ClapTrap destructor called" << std::endl;
}


void ClapTrap::attack(const std::string& target)
{
	if (this->Hit_points <= 0)
	{
		std::cout << "ClapTrap " << name << " is dead and can't attack" << std::endl;
		return ;
	}
	if (this->Energy_points <= 0){
		std::cout << "ClapTrap " << name << " has no energy to attack" << std::endl;
		return ;
	}

	this->Energy_points--;
	std::cout << "ClapTrap " << name << " attacks " << target << " causing " << this->Attack_damage << " points of damage!"<< std::endl;
}

void ClapTrap::takeDamage(unsigned int amount)
{
	std::cout << "ClapTrap " << name << " takes " << amount << " points of damage!" << std::endl;
	if (amount >= Hit_points)
		Hit_points = 0;
	else
		Hit_points -= amount;
	if (Hit_points == 0)
		std::cout << "ClapTrap " << name << " is dead" << std::endl;
}


void ClapTrap::beRepaired(unsigned int amount)
{
	if (Hit_points <= 0)
	{
		std::cout << "ClapTrap " << name << " is dead and can't be repaired" << std::endl;
		return ;
	}
	if (Energy_points <= 0)
	{
		std::cout << "ClapTrap " << name << " has no energy to repair" << std::endl;
		return ;
	}
	
	this->Energy_points--;
	Hit_points += amount;
	std::cout << "ClapTrap " << name <<  " is repaired by " << amount << " points! Now has " << Hit_points << " hit points" << std::endl;
}
