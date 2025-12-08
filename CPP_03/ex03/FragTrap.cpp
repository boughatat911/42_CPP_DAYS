#include "FragTrap.hpp"

FragTrap::FragTrap(): ClapTrap()
{
    Hit_points = 100;
    Energy_points = 100;
    Attack_damage = 30;
	std::cout << "FragTrap Default constructor called" << std::endl;
}

FragTrap::FragTrap(const std::string &n): ClapTrap(n)
{
    Hit_points = 100;
    Energy_points = 100;
    Attack_damage = 30;
    std::cout << "FragTrap Copy constructor " << this->name << " constructed" << std::endl;
}

FragTrap::FragTrap(const FragTrap &other): ClapTrap(other)
{
	std::cout << "FragTrap copy constructor called" << std::endl;
}

FragTrap &FragTrap::operator=(const FragTrap &other)
{
	if (this == &other)
		return *this;
	ClapTrap::operator=(other);
    std::cout << "FragTrap Copy assignment called" << std::endl;
    return (*this);
}

FragTrap::~FragTrap()
{
	std::cout << "FragTrap destructor called" << std::endl;
}

void FragTrap::highFivesGuys(void)
{
    std::cout << "FragTrap " << name << " wants to high five!" << std::endl;
}

void FragTrap::attack(const std::string& target)
{
    if (this->Hit_points <= 0)
    {
        std::cout << "FragTrap " << name << " is dead and can't attack" << std::endl;
        return ;
    }
    if (this->Energy_points <= 0){
        std::cout << "FragTrap " << name << " has no energy to attack" << std::endl;
        return ;
    }

    this->Energy_points--;
    std::cout << "FragTrap " << name << " attacks " << target 
        << " causing " << this->Attack_damage << " points of damage!" << std::endl;
}
