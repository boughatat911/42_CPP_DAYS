#ifndef ITER_HPP
#define ITER_HPP

#include <iostream>

template <typename T> void iter(T *arr, const int &n, void (*func)(T &x))
{
	if (arr == NULL)
		return;
	for (int i = 0; i < n; i++)
		func(arr[i]);
}

template <typename T> void iter(const T *arr, const int &n, void (*func)(const T &x))
{
	if (arr == NULL)
		return;
	for(int i = 0; i < n; i++)
		func(arr[i]);
}

#endif
