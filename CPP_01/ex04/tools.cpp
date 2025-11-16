#include "losers.hpp"

std::string ft_replace(std::string line, const std::string& s1, const std::string& s2)
{
	if (s1.empty())
		return line;
	
	size_t i = 0;
	size_t found;
	std::string res;
	
	std::cout << (found = line.find(s1, i)) << std::endl;

	while ((found = line.find(s1, i)) != std::string::npos)
	{
		res += line.substr(i, found - i);
		res += s2;
		i = found + s1.length();
	}

	res += line.substr(i);
	return res;
}

std::string parse_special(const std::string &s)
{
    if (s == "\\n")
		return "\n";
    if (s == "\\t")
		return "\t";
    return s;
}
