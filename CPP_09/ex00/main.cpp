#include "BitcoinExchange.hpp"



int main(int ac, char **av)
{
	if (ac != 2)
	{
		std::cerr << "Usage: " << av[0] << " <input_file>" << std::endl;
		return 1;
	}

	try
	{
		BitcoinExchange obj("data.csv");
		obj.parce_input_file(av[1]);
	}
	catch (const char* e)
	{
		std::cerr << "Error: " << e << std::endl;
		return 1;
	}


	return 0;
}