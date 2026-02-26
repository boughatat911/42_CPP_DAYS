#ifndef ITER_HPP
#define ITER_HPP

#include <iostream>

class iter
{
	private:

	public:
		iter(){};
		iter(const iter &other);
		iter &operator=(const iter &other);
		~iter(){};

		template <typename T> void _iter(T *arr, const int &n, void (*func)(T &x))
		{
			for (int i = 0; i < n; i++)
				func(arr[i]);
		}
		template <typename T> void _iter(const T *arr, const int &n, void (*func)(const T &x))
		{
			for(int i = 0; i < n; i++)
				func(arr[i]);
		}
};

#endif
