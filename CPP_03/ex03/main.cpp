
#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"
#include <iostream>

int main()
{
    FragTrap obj("fraggy");

    obj.attack("enemy");
    obj.takeDamage(5);
    obj.beRepaired(3);
    obj.takeDamage(50);      // kill it and should say dead
    obj.attack("enemy");    // should say dead
    obj.beRepaired(10);     // should say dead
    obj.highFivesGuys();    // special ability
    // obj.takeDamage(200);    // kill it
    // obj.attack("enemy");    // should say dead
    // obj.beRepaired(10);     // should say dead
    // obj.highFivesGuys();    // special ability
    return 0;
}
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

