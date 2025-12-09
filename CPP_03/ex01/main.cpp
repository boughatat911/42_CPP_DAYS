
#include "ScavTrap.hpp"

int main()
{
    ScavTrap obj_2("boughatat");

    obj_2.attack("CPP");
    obj_2.takeDamage(20);
    obj_2.beRepaired(10);
    obj_2.guardGate();

    return 0;
}
