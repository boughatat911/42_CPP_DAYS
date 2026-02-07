#include <cstdlib>
#include <iostream>

int main()
{
	srand(time(0)); // khaliha
	bool flag = rand() % 2;

	if (flag)
		std::cout << "true\n";
	else
		std::cout << "false\n";
	
    return 0;
}
