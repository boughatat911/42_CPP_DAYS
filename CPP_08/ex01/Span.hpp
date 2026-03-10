#ifndef SPAN_HPP
#define SPAN_HPP

#include <iostream>
#include <vector>

class Span
{
	private:
		unsigned int _n;
		// unsigned int sored;
		std::vector<int> num;
	public:
		Span();
		Span(unsigned int n);
		// Span(const Span &other);
		// Span &operator=(const Span &other);
		~Span();

		void addNumber(unsigned int  _n);
		unsigned int shortestSpan();
		unsigned int longestSpan();
};

#endif
