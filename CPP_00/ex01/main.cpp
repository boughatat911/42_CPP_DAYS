#include <iostream>
#include <cstring> // for strcmp

int main()
{
	std::string first;
	while (1)
	{
		std::cin >> first;
		if (first == "ADD")
		{
			std::cout << "entry your informtion one by one\n";
			std::cin >> first;
			while (1)
			{
				/* code */
			}
			
		}
		else if (first == "SEARCH")
		{
			std::cout << "search 2\n";
		}
		else if (first == "EXIT")
		{
			std::cout << "EXIT 3\n";
		}
	}
}