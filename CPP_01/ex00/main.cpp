#include "Zombie.hpp"

int main()
{
    Zombie* z1 = newZombie("Zack");
    
	z1->announce();
    delete (z1);
    randomChump("Zoe");
    return 0;
}