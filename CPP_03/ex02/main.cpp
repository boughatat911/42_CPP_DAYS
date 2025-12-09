
#include "FragTrap.hpp"

int main()
{
    FragTrap obj("boughatat");

    obj.attack("enemy");
    obj.takeDamage(5);
    obj.beRepaired(3);
    obj.takeDamage(50);
    obj.highFivesGuys();
    return 0;
}