#include "iter.hpp"

template <typename T> void ft_print(const T &x)  
{
	std::cout << x << std::endl;
}

template <typename T> void ft_increment(T &x)  
{
	x++;
}

int main()
{
	std::cout << "Test 1: const array with const function" << std::endl;
	const double d[3] = {1.1, 2.2, 3.4};
	iter(d, 3, ft_print);

	std::cout << "\nTest 2: non-const array with const function" << std::endl;
	int i[3] = {1, 2, 3};
	iter(i, 3, ft_print<int>);

	std::cout << "\nTest 3: non-const array with non-const function" << std::endl;
	iter(i, 3, ft_increment);
	std::cout << "After increment:" << std::endl;
	iter(i, 3, ft_print<int>);

	std::cout << "\nTest 4: string array" << std::endl;
	std::string s[3] = {"hello", "world", "!"};
	iter(s, 3, ft_print<std::string>);

	return 0;
}