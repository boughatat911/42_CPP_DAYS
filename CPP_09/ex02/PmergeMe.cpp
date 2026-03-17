#include "PmergeMe.hpp"
#include <sstream>

PmergeMe::PmergeMe()
{
}

PmergeMe::PmergeMe(const PmergeMe &other)
{
	this->vec = other.vec;
	this->deq = other.deq;
}

PmergeMe &PmergeMe::operator=(const PmergeMe &other)
{
	if (this != &other)
	{
		this->vec = other.vec;
		this->deq = other.deq;
	}
	return (*this);
}

PmergeMe::~PmergeMe(){}

void PmergeMe::parce(int ac, char **av)
{
	if (ac < 2)
		throw std::runtime_error("Error");

	for (int i = 1; i < ac; i++)
	{
		std::stringstream ss(av[i]);
		int num;

		ss >> num;
		if (ss.fail() || !ss.eof())
			throw std::runtime_error("Error");

		if (num <= 0)
			throw std::runtime_error("Error");

		vec.push_back(num);
		deq.push_back(num);
	}

	std::cout << "Before: ";
	for (size_t i = 0; i < vec.size(); i++)
		std::cout << vec[i] << " ";
	std::cout << std::endl;
}