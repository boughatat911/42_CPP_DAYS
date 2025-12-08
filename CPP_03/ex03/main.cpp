#include "DiamondTrap.hpp"

int main()
{
	// std::cout << "\n=== TEST 1: ClapTrap basic ===\n";
	// ClapTrap c("clappy");
	// c.attack("enemy");
	// c.takeDamage(5);
	// c.beRepaired(3);

	// std::cout << "\n=== TEST 2: ScavTrap ===\n";
	// ScavTrap s("scavy");
	// s.attack("target");
	// s.guardGate(); 
	// s.takeDamage(30);
	// s.beRepaired(10);

	// std::cout << "\n=== TEST 3: FragTrap ===\n";
	// FragTrap f("fraggy");
	// f.attack("dummy");
	// f.highFivesGuys();
	// f.takeDamage(50);
	// f.beRepaired(20);

	std::cout << "\n=== TEST 4: DiamondTrap basics ===\n";
	DiamondTrap d("diamond");
	d.attack("monster");
	d.whoAmI();

	std::cout << "\n=== TEST 5: DiamondTrap damage / repair ===\n";
	d.takeDamage(40);
	d.beRepaired(20);
	d.takeDamage(200);
	d.attack("ghost");
	d.whoAmI();
	std::cout << "\n=== END ===\n";

	return 0;
}
