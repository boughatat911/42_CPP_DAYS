#ifndef SPAN_HPP
#define SPAN_HPP

#include <iostream>
#include <vector>

class Span
{
	private:
		unsigned int max;
		// unsigned int sored;
		std::vector<int> num;
	public:
		Span();
		Span(unsigned int _max);
		Span(const Span &other);
		Span &operator=(const Span &other);
		~Span();

		void addNumber(unsigned int  _max);
		void addNumber(std::vector<int>::iterator begin, std::vector<int>::iterator end);
		unsigned int shortestSpan();
		unsigned int longestSpan();
		unsigned int getMax() const;
};

#endif
