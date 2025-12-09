#include "DiamondTrap.hpp"

int main()
{
	std::cout << "\n=== TEST 1: DiamondTrap ===\n";
	DiamondTrap obj("diamond");
	obj.attack("monster");
	obj.whoAmI();

	// std::cout << "\n=== TEST 2: DiamondTrap damage / repair ===\n";
	// obj.takeDamage(40);
	// obj.beRepaired(20);
	// obj.takeDamage(200);
	// obj.attack("ghost");
	// obj.whoAmI();
	return 0;
}
