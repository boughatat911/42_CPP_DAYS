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
// std::string ft_replace(std::string line, std::string s1)
std::string ft_replace(std::string line, const std::string& s1, const std::string& s2)
{
	if (s1.empty())
	return line;
	size_t i = 0;
	size_t found;
	std::string res;
	while ((found = line.find(s1, i) != std::string::npos))
	{
		res += line.substr(i, found - i);
		res += s2;
		i = found + s1.length();
	}
	
	
	res += line.substr(i);
	return res;
}

int main(int ac, char **av)
{
	if (ac != 4)
	{
		std::cerr << "Error" <<  std::endl;
		return 1;
	}
	
	std::string infile = av[1];
	std::string outfile = infile + ".replace";
	std::string s1 = av[2];
    std::string s2 = av[3];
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
		if (s1 == s2)
			fout << line << "\n";
		else
			fout << ft_replace(line, s1, s2) << "\n";
	}

	fin.close();
	fout.close();

	return 0;
}
