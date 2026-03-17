#include "RPN.hpp"

int main(int ac, char **av)
{
	if (ac != 2)
	{
		std::cerr << "Usage: " << av[0] << " <argument>" << std::endl;
		return 1;
	}

	try
	{
		RPN obj;
		obj.parse(av[1]);
	}
	catch (const char* e)
	{
		std::cerr << e << std::endl;
		return 1;
	}
	return 0;
}
