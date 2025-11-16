#include "Harl.hpp"


int main(int ac, char **av)
{
	if (ac != 2)
	{
		std::cout << "[ Probably complaining about insignificant problems ]" << std::endl;
		return 1;
	}
	
	Harl obj;
	std::string str = av[1];
	obj.complain(str);

	switch (obj.level)
	{
		case 0:
			obj.debug();
			// ra dir
		case 1:
			obj.info();
			// ra dir
			case 2:
			obj.warning();
			// ra dir
		case 3:
			obj.error();
			// ra dir
			break;
		default:
			std::cout << "[ Probably complaining about insignificant problems ]" << std::endl;
	}
}