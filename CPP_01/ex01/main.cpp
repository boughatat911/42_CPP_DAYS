#include "Zombie.hpp"

int main()
{
	int N = 0;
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

