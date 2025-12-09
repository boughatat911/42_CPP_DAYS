#include "ClapTrap.hpp"

int main() {

	ClapTrap obj_1("CPP");
	ClapTrap obj_2("boughatat");

	obj_1.attack("target_1");
	obj_1.takeDamage(5);
	obj_1.beRepaired(3);

	obj_2.attack("target_2");
	obj_2.takeDamage(5);
	obj_2.beRepaired(3);


	return 0;
}