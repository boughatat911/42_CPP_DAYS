// #include <iostream>
// // #include <string>
// #include <fstream>
// int main(int ac, char **av)
// {
// 	int i = 0;
// 	// if (ac != 4)
// 	// 	return(1);
// 	std::string str = std::string(av[1]) +  ".replace";
// 	std::cout << str << std::endl;
// 	std::ofstream ou(str);
// 	// std::ifstream ou(str);
// 	// outputFile.close(); close file
// 	std::string line;
// 	if (ou.is_open())
// 	{
// 		while (std::getline(ou, line))
// 		{
// 			std::cout << line << std::endl;
// 			/* code */
// 		}
		
// 	}
// 	else 
// 		return (std::cerr << "Error opening file!" << std::endl, 1);
	
	
// }
#include <iostream>
#include <fstream>
#include <string>

int main(int ac, char **av)
{
	if (ac != 2) {
		std::cerr << "Usage: " << av[0] << " <filename>" << std::endl;
		return 1;
	}

	std::string infile = av[1];
	std::string outfile = infile + ".replace";

	std::ifstream fin(infile);   // read from this file
	std::ofstream fout(outfile); // write to this file

	if (!fin.is_open() || !fout.is_open())
	{
		std::cerr << "Error opening file!" << std::endl;
		return 1;
	}

	std::string line;
	while (std::getline(fin, line))
	{
		fout << line << std::endl;  // copy line to the new file
	}

	fin.close();
	fout.close();

	std::cout << "File copied to: " << outfile << std::endl;
	return 0;
}
