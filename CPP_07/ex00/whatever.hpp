#ifndef WHATEVER_HPP
#define WHATEVER_HPP

#include <iostream>

class whatever
{
	private:

	public:
		whatever();
		whatever(const whatever &other);
		whatever &operator=(const whatever &other);
		~whatever();

        template <typename T> T swap(T &x, T &y){
            T tmp = x;
            x = b;
            b = tmp;
        }

        template <typename T> T min(T &x, T &y){
            return (x > y) ? x : y;
        }
        template <typename T> T min(T &x, T &y){
            return (x < y) ? x : y;
        }
};

#endif
