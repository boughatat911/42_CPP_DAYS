#include "losers.hpp"

int main(int ac, char **av)
{
	if (ac != 4)
	{
		std::cerr << "Error" <<  std::endl;
		return 1;
	}
	
	std::string infile = av[1];
	std::string outfile = infile + ".replace";

	std::string s1 = parse_special(av[2]);
	std::string s2 = parse_special(av[3]);

	std::ifstream fin(infile);   // read from this file
	std::ofstream fout(outfile); // write to this file
	
	if (!fin.is_open() || !fout.is_open())
	{
		if (fin.is_open())
			fin.close();

		if (fout.is_open())
			fout.close();

		std::cerr << "Error opening file!" << std::endl;

		return (1);
	}
	std::string line;

	while (std::getline(fin, line)) 
	{
		if (!fin.eof())
		{
			line += "\n";
			std::cout << "****\n";
		}
		fout << ft_replace(line, s1, s2);
	}

	fin.close();
	fout.close();

	return (0);
}
