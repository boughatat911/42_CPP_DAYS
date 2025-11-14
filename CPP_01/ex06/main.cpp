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
			// fallthrough
		case 1:
			obj.info();
			// fallthrough
			case 2:
			obj.warning();
			// fallthrough
		case 3:
			obj.error();
			// fallthrough
			break;
		default:
			std::cout << "[ Probably complaining about insignificant problems ]" << std::endl;
	}
}