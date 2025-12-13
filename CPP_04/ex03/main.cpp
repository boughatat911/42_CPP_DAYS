#include <iostream>
#include "AMateria.hpp"
#include "Ice.hpp"
#include "Cure.hpp"
#include "Character.hpp"
#include "MateriaSource.hpp"

int main()
{
	std::cout << "===== Test 1: Subject Example =====" << std::endl;
	IMateriaSource* src = new MateriaSource();
	src->learnMateria(new Ice());
	src->learnMateria(new Cure());
	ICharacter* me = new Character("me");
	AMateria* tmp;
	tmp = src->createMateria("ice");
	me->equip(tmp);
	delete tmp;  // equip() clones, so delete original
	tmp = src->createMateria("cure");
	me->equip(tmp);
	delete tmp;  // equip() clones, so delete original
	ICharacter* bob = new Character("bob");
	me->use(0, *bob);
	me->use(1, *bob);
	delete bob;
	delete me;
	delete src;

	std::cout << "\n===== Test 2: Simple Equip/Use =====" << std::endl;
	Character hero("Hero");
	AMateria* ice1 = new Ice();
	AMateria* cure1 = new Cure();
	hero.equip(ice1);
	hero.equip(cure1);
	delete ice1;  // Delete original after equip
	delete cure1; // Delete original after equip
	
	Character enemy("Enemy");
	hero.use(0, enemy);
	hero.use(1, enemy);

	std::cout << "\n===== Test 3: Full Inventory =====" << std::endl;
	Character warrior("Warrior");
	AMateria* m1 = new Ice();
	AMateria* m2 = new Cure();
	AMateria* m3 = new Ice();
	AMateria* m4 = new Cure();
	AMateria* m5 = new Ice();  // This won't fit
	
	warrior.equip(m1);
	warrior.equip(m2);
	warrior.equip(m3);
	warrior.equip(m4);
	warrior.equip(m5);  // Inventory full, ignored
	
	delete m1;
	delete m2;
	delete m3;
	delete m4;
	delete m5;  // Delete unused

	std::cout << "\n===== Test 4: Unequip Test =====" << std::endl;
	Character mage("Mage");
	AMateria* unequipTest = new Cure();
	mage.equip(unequipTest);
	delete unequipTest;  // Delete original
	
	AMateria* saved = mage.getMateria(0);  // Save before unequip
	mage.unequip(0);
	delete saved;  // Delete unequipped materia

	std::cout << "\n===== Test 5: MateriaSource =====" << std::endl;
	MateriaSource source;
	source.learnMateria(new Ice());
	source.learnMateria(new Cure());
	
	AMateria* created1 = source.createMateria("ice");
	AMateria* created2 = source.createMateria("cure");
	AMateria* created3 = source.createMateria("fire");  // NULL
	(void)created3;
	Character testChar("TestChar");
	if (created1) {
		testChar.equip(created1);
		delete created1;
	}
	if (created2) {
		testChar.equip(created2);
		delete created2;
	}
	// created3 is NULL, no need to delete

	std::cout << "\n===== All Tests Complete =====" << std::endl;
	return 0;
}