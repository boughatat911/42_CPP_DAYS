#include "Span.hpp"

Span::Span(){}

Span::Span(unsigned int n):_n(n){}

Span::Span(const Span &other)
{	this->_n = other._n;
	this->num = other.num;
}

Span &Span::operator=(const Span &other)
{
	if (this != &other)
	{
		this->_n = other._n;
		this->num = other.num;
	}
	return *this;
}

Span::~Span(){}

void Span::addNumber(unsigned int n)
{
	if (this->_n == num.size())
		throw "3amer";
	num.push_back(n);
}

unsigned int Span::shortestSpan()
{
    if (num.size() <= 1)
        throw "zid numbers";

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

    return static_cast<unsigned int>(static_cast<long>(max) - static_cast<long>(min)
    );
}