#include "Zombie.hpp"

int main()
{
	int N = 5;
	int i = 0;
    Zombie *z = zombieHorde(N, "boughatat");

	while (i < N)
		z[i++].announce();

	delete[] z;
	return (0);
}
