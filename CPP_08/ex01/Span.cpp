#include "Span.hpp"

Span::Span(){}

Span::Span(unsigned int _max):max(_max){}

Span::Span(const Span &other) : max(other.max), num(other.num){}

Span &Span::operator=(const Span &other)
{
	if (this != &other)
	{
		this->max = other.max;
		this->num = other.num;
	}
	return (*this);
}

Span::~Span(){}

void Span::addNumber(unsigned int _max)
{
	if (this->max == num.size())
		throw "cannot add another number! the span is already full!";
	num.push_back(_max);
}

void Span::addNumber(std::vector<int>::iterator begin, std::vector<int>::iterator end)
{
    if (num.size() + std::distance(begin, end) > max)
        throw std::exception();

    num.insert(num.end(), begin, end);
}


unsigned int Span::shortestSpan()
{
    if (num.size() <= 1)
        throw "Not enough numbers";

    std::sort(num.begin(), num.end());

    unsigned int min = num[1] - num[0];

    for (size_t i = 1; i < num.size(); i++)
    {
        unsigned int diff = num[i] - num[i - 1];
        if (diff < min)
            min = diff;
    }
    return min;
}

unsigned int Span::longestSpan()
{
    if (num.size() <= 1)
        throw "zid numbers";

    int min = *std::min_element(num.begin(), num.end());
    int max = *std::max_element(num.begin(), num.end());

    return max - (min);
}
unsigned int Span::getMax() const
{
	return this->max;
}