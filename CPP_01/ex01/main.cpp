#include "Zombie.hpp"

int main()
{
	int N = 5;
	int i = 0;
    Zombie *z = zombieHorde(N, "boughatat");

	while (i < N)
	{
		
		z->announce();
		z[i].announce();
		i++;
	}
	
	delete[] z;
}

