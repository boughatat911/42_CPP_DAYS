#include "Zombie.hpp"

int main()
{
	int N = -1;
	int i = -1;
    Zombie *z = zombieHorde(N, "boughatat");

	while (i >= 0 && i < N)
		z[i++].announce();

	delete[] z;
	return (0);
}
