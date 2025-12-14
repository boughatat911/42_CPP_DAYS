#include "Ice.hpp"
#include "Cure.hpp"
#include "Character.hpp"
#include "MateriaSource.hpp"
#include <iostream>

int main()
{
    // ===== create MateriaSource =====
    IMateriaSource* src = new MateriaSource();

    // learn materias (templates)
    src->learnMateria(new Ice());
    src->learnMateria(new Cure());

    // ===== create Characters =====
    ICharacter* me = new Character("me");
    ICharacter* bob = new Character("bob");

    // ===== equip materias =====
    me->equip(src->createMateria("ice"));
    me->equip(src->createMateria("cure"));

    // test unknown materia
    me->equip(src->createMateria("fire")); // should do nothing

    // ===== use materias =====
    me->use(0, *bob); // ice
    me->use(1, *bob); // cure
    me->use(2, *bob); // empty slot -> nothing

    // ===== unequip test =====
    me->unequip(0);
    me->use(0, *bob); // should do nothing

    // ===== cleanup =====
    delete bob;
    delete me;
    delete src;

    return 0;
}
