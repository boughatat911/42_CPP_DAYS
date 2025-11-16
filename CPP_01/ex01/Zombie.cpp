#include "Zombie.hpp"

Zombie*	zombieHorde( int N, std::string name)
{
	Zombie *z = new Zombie[N];
	int i = 0;

	while(i < N)
	{
		z[i].set_Name(name);
		i++;
	}
	return (z);
}

void	Zombie::announce(void)
{
	std::cout << name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}

Zombie::~Zombie()
{
	std::cout << name << " destroyed" << std::endl;
}
void	Zombie::set_Name(std::string name)
{
	this->name = name;
}
