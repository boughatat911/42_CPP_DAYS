#include "ClapTrap.hpp"

int main() {

	ClapTrap obj_1;
	ClapTrap obj_2("bob");

	obj_2.attack("target1");
	obj_2.takeDamage(5);
	obj_2.beRepaired(3);

	// obj_2.takeDamage(200);
	// obj_2.attack("target2");
	// obj_2.beRepaired(10);


	return 0;
}


// int main()
// {
//     std::cout << "=== TEST 1: Default constructor ===" << std::endl;
//     ClapTrap a; // expect default constructor message (if you enabled it)

//     std::cout << "\n=== TEST 2: Param constructor ===" << std::endl;
//     ClapTrap b("bob"); // expect param ctor message

//     std::cout << "\n=== TEST 3: Simple attack ===" << std::endl;
//     b.attack("target1"); // energy--, print attack message

//     std::cout << "\n=== TEST 4: Take damage (normal) ===" << std::endl;
//     b.takeDamage(4); // should print takeDamage message

//     std::cout << "\n=== TEST 5: Repair (normal) ===" << std::endl;
//     b.beRepaired(3); // energy--, hitpoints += 3

//     std::cout << "\n=== TEST 6: Kill the ClapTrap ===" << std::endl;
//     b.takeDamage(200); // should set hitpoints to 0 and print dead

//     std::cout << "\n=== TEST 7: Dead cannot attack ===" << std::endl;
//     b.attack("target2"); // should print "is dead and can't attack"

//     std::cout << "\n=== TEST 8: Dead cannot repair ===" << std::endl;
//     b.beRepaired(10); // should print "is dead and can't be repaired"

//     std::cout << "\n=== TEST 9: Energy depletion ===" << std::endl;
//     ClapTrap c("energyGuy");
//     // attack repeatedly until energy runs out, then try two more attacks
//     for (int i = 0; i < 12; ++i)
//     {
//         std::cout << "-- attack attempt " << i + 1 << " --" << std::endl;
//         c.attack("dummy");
//     }

//     std::cout << "\n=== TEST 10: takeDamage to zero then repair attempt ===" << std::endl;
//     ClapTrap e("fragile");
//     e.takeDamage(10); // reduce to 0
//     e.beRepaired(5);   // should refuse (dead)

//     std::cout << "\n=== TEST 11: Copy constructor ===" << std::endl;
//     // copy ctor: create from existing object (here a is default, c may be low energy)
//     ClapTrap d(a); // d is copy of a

//     std::cout << "\n=== TEST 12: Assignment operator ===" << std::endl;
//     a = c; // assign energyGuy state to a

//     std::cout << "\n=== TEST 13: Self-assignment ===" << std::endl;
//     a = a; // should be safe

//     std::cout << "\n=== TEST 14: Assignment of dead object ===" << std::endl;
//     ClapTrap deadSrc("deadSrc");
//     deadSrc.takeDamage(999);
//     ClapTrap sink("sink");
//     sink = deadSrc; // sink should now reflect deadSrc (dead)

//     std::cout << "\n=== TEST 15: Destruction order (end of main) ===" << std::endl;
//     // destructors will run automatically when main returns
//     return 0;
// }
