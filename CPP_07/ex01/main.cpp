#include "iter.hpp"

template <typename T> void ft_print(const T &x)  
{
	std::cout << x << std::endl;
	// for(int i = 0; i < n; i++)
	// 	func(arr[i]);
}

int main()
{
	iter obj;

	// int i [3] = {1,2,3};
	const double d [3] = {1.1,2.2,3.4};
	obj._iter(d, 3,ft_print);

}