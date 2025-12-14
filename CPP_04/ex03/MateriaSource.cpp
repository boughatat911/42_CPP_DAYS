#include "MateriaSource.hpp"

MateriaSource::MateriaSource()
{
	this->materiaCount = 0;
	for (int i = 0; i < 4; i++)
		this->materiaList[i] = NULL;
}

MateriaSource::MateriaSource(const MateriaSource& other)
{
	this->materiaCount = other.materiaCount;
	for (int i = 0; i < 4; i++)
	{
		if (other.materiaList[i] != NULL)
			this->materiaList[i] = other.materiaList[i]->clone();
		else
			this->materiaList[i] = NULL;
	}
}

MateriaSource& MateriaSource::operator=(const MateriaSource& other)
{
	if (this != &other)
	{
		for (int i = 0; i < 4; i++)
		{
			if (this->materiaList[i] != NULL)
				delete this->materiaList[i];
			if (other.materiaList[i] != NULL)
				this->materiaList[i] = other.materiaList[i]->clone();
			else
				this->materiaList[i] = NULL;
		}
		this->materiaCount = other.materiaCount;
	}
	// std::cout << "MateriaSource assignment operator called" << std::endl;
	return *this;
}
MateriaSource::~MateriaSource()
{
	for (int i = 0; i < 4; i++)
	{
		if (this->materiaList[i] != NULL)
		{
			delete this->materiaList[i];
			this->materiaList[i] = NULL;
		}
	}
	// std::cout << "MateriaSource destructor called" << std::endl;
}

void MateriaSource::learnMateria(AMateria* m)
{
	if (this->materiaCount < 4 && m != NULL)
	{
		this->materiaList[this->materiaCount] = m->clone();
		this->materiaCount++;
		// delete m;
	}
}

AMateria* MateriaSource::createMateria(const std::string& type)
{
	for (int i = 0; i < this->materiaCount; i++)
	{
		if (this->materiaList[i] && this->materiaList[i]->getType() == type)
		{
			return (this->materiaList[i]->clone());
		}
	}
	return (NULL);
}