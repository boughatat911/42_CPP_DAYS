
#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include <iostream>

int main()
{
    ClapTrap obj_1("clappy");

    obj_1.attack("enemy");
    obj_1.takeDamage(5);
    obj_1.beRepaired(3);
    obj_1.takeDamage(50);    // kill it
    obj_1.attack("enemy");    // should say dead
    obj_1.beRepaired(10);     // should say dead

    std::cout << "\n--- ScavTrap tests ---\n";
    ScavTrap obj_2("serena");

    obj_2.attack("enemy");    // ScavTrap attack message
    obj_2.takeDamage(20);
    obj_2.beRepaired(10);
    obj_2.guardGate();        // special ability

    obj_2.takeDamage(200);    // kill it
    obj_2.attack("enemy");    // should say dead
    obj_2.beRepaired(10);     // should say dead

    return 0;
}

// int main() {

//     std::cout << "\n=== TEST 1: ClapTrap basic tests ===\n";
//     ClapTrap c1("clappy");
//     c1.attack("dummy");
//     c1.takeDamage(5);
//     c1.beRepaired(3);
//     // add: test dead states
//     // add: test energy depletion

//     std::cout << "\n=== TEST 2: ScavTrap basic construction ===\n";
//     ScavTrap s1("serena");
//     // test HP=100, Energy=50, AD=20 by attacking, taking damage, repairing

//     std::cout << "\n=== TEST 3: ScavTrap attack() override ===\n";
//     // call s1.attack("enemy")
//     // verify different message than ClapTrap

//     std::cout << "\n=== TEST 4: guardGate() ===\n";
//     s1.guardGate();       // must print special gate-keeper mode

//     std::cout << "\n=== TEST 5: ScavTrap energy depletion ===\n";
//     for (int i = 0; i < 55; i++) {
//         std::cout << "--- attack attempt " << i + 1 << " ---\n";
//         s1.attack("dummy");
//     }
//     // after ~50 attacks: expect "no energy to attack"

//     std::cout << "\n=== TEST 6: Construction chaining ===\n";
//     {
//         ScavTrap s2("chain");
//         // When s2 is created:
//         //  1) ClapTrap constructor prints
//         //  2) ScavTrap constructor prints
//         //
//         // When going out of scope:
//         //  1) ScavTrap destructor prints
//         //  2) ClapTrap destructor prints
//         //
//         // Add prints inside your ctors/dtor to verify this.
//     }

//     std::cout << "\n=== TEST 7: Copy constructor ===\n";
//     ScavTrap s3(s1);     // verify message + copied values

//     std::cout << "\n=== TEST 8: Assignment operator ===\n";
//     ScavTrap s4("temp");
//     s4 = s1;             // verify Copy assignment message

//     std::cout << "\n=== TEST 9: Dead ScavTrap behavior ===\n";
//     s1.takeDamage(200);  // kill ScavTrap
//     s1.attack("enemy");  // should say “dead can’t attack”
//     s1.beRepaired(5);    // should say “dead can’t repair”

//     std::cout << "\n=== END OF TESTS ===\n";

//     return 0;
// }

