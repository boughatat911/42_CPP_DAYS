// #include <iostream>
// #include "AMateria.hpp"
// #include "Ice.hpp"

// int main()
// {
// 	Ice obj;
// 	Ice obj2;
// 	obj.getType();
// 	return 0;
// }
#include <iostream>
#include "Character.hpp"
int main()
{
	Character hero("Hero");
	std::cout << "Character name: " << hero.getName() << std::endl;
	return 0;
}