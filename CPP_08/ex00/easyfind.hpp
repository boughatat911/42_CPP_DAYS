#ifndef EASYFIND_HPP
#define EASYFIND_HPP

#include <iostream>
// #include <algorithm>
// #include <vector>

template <typename T> void easyfind(T &x, int i)
{
	typename T::iterator it = std::find(x.begin(), x.end(), i);
	  if (it == x.end()) {
		throw "not found";
    }
};

#endif
