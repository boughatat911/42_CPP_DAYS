#include "ClapTrap.hpp"

int main() {
   
    ClapTrap obj_1;
    ClapTrap obj_2("bob");

    obj_2.attack("target1");
    obj_2.takeDamage(5);
    obj_2.beRepaired(3);

    return 0;
}