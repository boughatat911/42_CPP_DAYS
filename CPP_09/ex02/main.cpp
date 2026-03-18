#include "PmergeMe.hpp"

int main(int ac, char **av)
{
	if (ac < 2)
	{
		std::cerr << "Usage: " << av[0] << " <numbers...>" << std::endl;
		return 1;
	}

	try
	{
		PmergeMe obj;
		obj.parce(ac, av);
		obj.process();
	}
	catch (std::exception &e)
	{
		std::cerr << "Error" << std::endl;
	}
	return 0;
}
