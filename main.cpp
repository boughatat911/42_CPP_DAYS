#include <iostream>

int ft_ch(int a, int b)
{
	return a + b;
}


int main()
{
	int (*ff)(int, int) = &ft_ch;

	int res = ff(10, 20); 
	std::cout << res << std::endl;
}