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

// #include "Ice.hpp"
// #include "Cure.hpp"
// #include "Character.hpp"
// #include "MateriaSource.hpp"

// int main()
// {
// 	// Test 1: Create and use materia directly
// 	{
// 		// ICharacter* herwo;
// 		Character hero("Hero");
// 		hero.equip(new Ice());
// 		hero.equip(new Cure());
		
// 		Character enemy("Enemy");
// 		hero.use(0, enemy);
// 		hero.use(1, enemy);
// 	} // hero goes out of scope, should delete materia
	
// 	// Test 2: MateriaSource functionality
// 	{
// 		MateriaSource src;
// 		Ice *x = new Ice();
// 		Cure *y = new Cure();
// 		src.learnMateria(x);
// 		src.learnMateria(y);
		
// 		Character mage("Mage");
// 		AMateria* m1 = src.createMateria("ice");
// 		AMateria* m2 = src.createMateria("cure");
		
// 		if (m1)
// 			mage.equip(m1);
// 		if (m2)
// 			mage.equip(m2);
// 		// delete x;
		
// 		Character target("Target");
// 		mage.use(0, target);
// 		mage.use(1, target);
// 		mage.unequip(0);
// 		mage.unequip(1);
// 		delete x;
// 		delete y;
// 	}
	

//     return 0;
// }

#include "Character.hpp"
#include "MateriaSource.hpp"
#include "Ice.hpp"
#include "Cure.hpp"
#include <iostream>

void testCharacter() {
    std::cout << "\n===== Testing Character =====" << std::endl;
    
    Character hero("Hero");
    AMateria* ice = new Ice();
    AMateria* cure = new Cure();
    AMateria* ice1 = new Ice();

    // Test equip()
    hero.equip(ice);      // Slot 0: Ice
    hero.equip(cure);     // Slot 1: Cure
    hero.equip(NULL);  // Should skip (no crash)
    hero.equip(new Ice()); // Slot 2: Ice
    hero.equip(new Cure()); // Slot 3: Cure
    hero.equip(ice1);  // Inventory full (ignored)
    delete ice1;
    // Test use()
    Character enemy("Enemy");
    hero.use(0, enemy);  // * shoots ice bolt at Enemy *
    hero.use(1, enemy);  // * heals Enemy's wounds *
    hero.use(3, enemy);  // * heals Enemy's wounds *
    hero.use(99, enemy); // Invalid index (no crash)
    
    // Test unequip() - we'll track the pointer another way
    AMateria* tmpCure = new Cure();  // Create new materia to track
    hero.equip(tmpCure);             // Add to inventory (slot 1 if empty)
    hero.unequip(1);                 // Remove from inventory (doesn't delete)
    // Now tmpCure still exists and must be manually deleted
    delete tmpCure;
    
    // Test copy constructor (deep copy)
    Character clone(hero);
    clone.use(0, enemy); // Should work with copied materia
}

void testMateriaSource() {
    std::cout << "\n===== Testing MateriaSource =====" << std::endl;
    
    MateriaSource src;
	Ice* ice1 = new Ice();
	Cure* cure1 = new Cure();
    src.learnMateria(ice1);  // Learn Ice (slot 0)
    src.learnMateria(cure1); // Learn Cure (slot 1)
    src.learnMateria(NULL);    // Should skip

    // Test createMateria()
    AMateria* ice = src.createMateria("ice");
    AMateria* cure = src.createMateria("cure");
    AMateria* unknown = src.createMateria("fire"); // NULL

    Character bob("Bob");
    if (ice) {
        bob.equip(ice);
        ice = NULL; // Now owned by bob
    }
    if (cure) {
        bob.equip(cure);
        cure = NULL; // Now owned by bob
    }
    
    Character target("Target");
    bob.use(0, target); // * shoots ice bolt at Target *
    delete unknown; // Safe (NULL)
	delete ice1;
	delete cure1;
}

int main() {
    std::cout << "===== Starting Tests =====" << std::endl;
    
    testCharacter();
    testMateriaSource();
    //     IMateriaSource* src = new MateriaSource();
    //     src->learnMateria(new Ice());
    //     src->learnMateria(new Cure());
    //     ICharacter* me = new Character("me");
    //     AMateria* tmp;
    //     tmp = src->createMateria("ice");
    //     me->equip(tmp);
    //     tmp = src->createMateria("cure");
    //     me->equip(tmp);
    //     ICharacter* bob = new Character("bob");
    //     me->use(0, *bob);
    //     me->use(1, *bob);
    //     delete bob;
    //     delete me;
    //     delete src;

    std::cout << "\n===== Tests Complete =====" << std::endl;
    return 0;
}