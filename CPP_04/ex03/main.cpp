#include "Ice.hpp"
#include "Cure.hpp"
#include "Character.hpp"
#include "MateriaSource.hpp"
#include <iostream>

// void test1_basic_materia()
// {
//     std::cout << "=== Test 1: Basic Materia ===" << std::endl;
//     Ice* ice = new Ice();
//     Cure* cure = new Cure();
    
//     std::cout << "Ice type: " << ice->getType() << std::endl;
//     std::cout << "Cure type: " << cure->getType() << std::endl;
    
//     AMateria* clonedIce = ice->clone();
//     AMateria* clonedCure = cure->clone();
    
//     delete ice;
//     delete cure;
//     delete clonedIce;
//     delete clonedCure;
// }

// void test2_character_equip()
// {
//     std::cout << "\n=== Test 2: Character Equip ===" << std::endl;
//     Character bob("Bob");
    
//     // Test single equip
//     bob.equip(new Ice());
    
//     // Test equip to full
//     bob.equip(new Cure());
//     bob.equip(new Ice());
//     bob.equip(new Cure());
    
//     // Test equip when full (should delete)
//     bob.equip(new Ice());
// }

// void test3_character_unequip()
// {
//     std::cout << "\n=== Test 3: Character Unequip ===" << std::endl;
//     Character bob("Bob");
    
//     bob.equip(new Ice());
//     bob.equip(new Cure());
    
//     // Proper unequip with delete
//     AMateria* m = bob.getMateria(0);
//     bob.unequip(0);
//     delete m;
    
//     // Unequip empty slot
//     bob.unequip(99);
// }

// void test4_materiasource()
// {
//     std::cout << "\n=== Test 4: MateriaSource ===" << std::endl;
//     MateriaSource src;
    
//     // Test learnMateria
//     src.learnMateria(new Ice());
//     src.learnMateria(new Cure());
    
//     // Test createMateria
//     AMateria* m1 = src.createMateria("ice");
//     AMateria* m2 = src.createMateria("cure");
//     AMateria* m3 = src.createMateria("fire"); // Should be NULL
    
//     delete m1;
//     delete m2;
//     // m3 is NULL, no delete needed
// }

// void test5_subject_example()
// {
//     std::cout << "\n=== Test 5: Subject Example ===" << std::endl;
//     IMateriaSource* src = new MateriaSource();
//     src->learnMateria(new Ice());
//     src->learnMateria(new Cure());
    
//     ICharacter* me = new Character("me");
//     AMateria* tmp;
    
//     tmp = src->createMateria("ice");
//     me->equip(tmp);  // equip should take ownership
    
//     tmp = src->createMateria("cure");
//     me->equip(tmp);  // equip should take ownership
    
//     ICharacter* bob = new Character("bob");
//     me->use(0, *bob);
//     me->use(1, *bob);
    
//     delete bob;
//     delete me;
//     delete src;
// }

// void test6_copy_character()
// {
//     std::cout << "\n=== Test 6: Copy Character ===" << std::endl;
//     Character original("Original");
//     original.equip(new Ice());
//     original.equip(new Cure());
    
//     // Copy constructor
//     Character copy1(original);
    
//     // Assignment operator
//     Character copy2("Temp");
//     copy2 = original;
// }

// int main()
// {
//     std::cout << "===== STARTING TESTS =====" << std::endl;
    
//     test1_basic_materia();
//     test2_character_equip();
//     test3_character_unequip();
//     test4_materiasource();
//     test5_subject_example();
//     test6_copy_character();
    
//     std::cout << "\n===== TESTS COMPLETE =====" << std::endl;
    
//     // Force cleanup before valgrind exits
    
//     return 0;
// }

// int main()
// {
	// 	IMateriaSource* src = new MateriaSource();
	// 	src->learnMateria(new Ice());
	// 	src->learnMateria(new Cure());
	// 	ICharacter* me = new Character("me");
	// 	AMateria* tmp;
	// 	tmp = src->createMateria("ice");
	// 	me->equip(tmp);
	// 	tmp = src->createMateria("cure");
	// 	me->equip(tmp);
	// 	ICharacter* bob = new Character("bob");
	// 	me->use(0, *bob);
	// 	me->use(1, *bob);
	// 	delete bob;
	// 	delete me;
	// 	delete src;
	// 	return 0;
// }

#include "Ice.hpp"
#include "Cure.hpp"
#include "Character.hpp"
#include "MateriaSource.hpp"

int main()
{
	// Test 1: Create and use materia directly
	{
		Character hero("Hero");
		hero.equip(new Ice());
		hero.equip(new Cure());
		
		Character enemy("Enemy");
		hero.use(0, enemy);
		hero.use(1, enemy);
	} // hero goes out of scope, should delete materia
	
	// Test 2: MateriaSource functionality
	{
		MateriaSource src;
		src.learnMateria(new Ice());
		src.learnMateria(new Cure());
		
		Character mage("Mage");
		AMateria* m1 = src.createMateria("ice");
		AMateria* m2 = src.createMateria("cure");
		
		if (m1)
			mage.equip(m1);
		if (m2)
			mage.equip(m2);
		
		Character target("Target");
		mage.use(0, target);
		mage.use(1, target);
		mage.unequip(0);
		mage.unequip(1);
		// delete m1;
		// delete m2;
	}
	

    return 0;
}