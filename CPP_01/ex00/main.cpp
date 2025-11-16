#include "Zombie.hpp"

int main()
{
	Zombie* z1 = newZombie("Zack"); // for heap
	
	z1->announce();
	delete (z1);
	randomChump("Zoe"); // for stack
	return 0;
}