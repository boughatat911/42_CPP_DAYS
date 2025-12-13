#include "Character.hpp"

Character::Character()
{
	this->name = "Default";
	for (int i = 0; i < 4; i++)
		this->inventory[i] = NULL;
}

Character::Character(const std::string& name)
{
	this->name = name;
	for (int i = 0; i < 4; i++)
		this->inventory[i] = NULL;
}

Character::Character(const Character& other)
{
	this->name = other.name;
	for (int i = 0; i < 4; i++)
	{
		if (other.inventory[i] != NULL)
		inventory[i] = other.inventory[i]->clone();
		else
			inventory[i] = NULL;
	}
	// std::cout << "character copy constructor called" << std::endl;
}

Character& Character::operator=(const Character& other)
{
	if (this != &other)
	{
		this->name = other.name;
		for(int i = 0; i < 4; i++)
		{
			delete this->inventory[i];

			if (other.inventory[i] != NULL)
				this->inventory[i] = other.inventory[i]->clone(); // deep copy
			else
				this->inventory[i] = NULL;
		}
	}
	// std::cout << "character assignment operator called" << std::endl;
	return (*this);
}

Character::~Character()
{
	for (int i = 0; i < 4; i++)
		delete this->inventory[i];
}
std::string const & Character::getName() const
{
    return name;
}

void Character::equip(AMateria* m)
{
	if (m == NULL)
		return;
	for (int i = 0; i < 4; i++)
	{
		if (this->inventory[i] == NULL)
		{
			this->inventory[i] = m->clone();
			// std::cout << "Equipped " << m->getType() << " to slot " << i << std::endl;
			return;
		}
	}
	// std::cout << "Inventory full cannot equip! " << m->getType() << std::endl;
}

void Character::unequip(int idx)
{
	if (idx >= 0 && idx < 4 && this->inventory[idx] != NULL)
	{
		// std::cout << "Unequipped " << this->inventory[idx]->getType() << " from slot " << idx << std::endl;
		this->inventory[idx] = NULL;
	}
}

void Character::use(int idx, ICharacter& target)
{
	if (idx >= 0 && idx < 4 && this->inventory[idx] != NULL)
		this->inventory[idx]->use(target);
}

AMateria* Character::getMateria(int idx) const
{
	if (idx >= 0 && idx < 4)
		return this->inventory[idx];
	return NULL;
}
