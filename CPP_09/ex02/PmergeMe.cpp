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

void PmergeMe::vec_sort(std::vector<int> &v)
{
	if (v.size() <= 1)
		return;

	size_t mid = v.size() / 2;

	std::vector<int> left(v.begin(), v.begin() + mid);
	std::vector<int> right(v.begin() + mid, v.end());

	vec_sort(left);
	vec_sort(right);

	v.clear();

	size_t i = 0, j = 0;

	while (i < left.size() && j < right.size())
	{
		if (left[i] < right[j])
			v.push_back(left[i++]);
		else
			v.push_back(right[j++]);
	}

	while (i < left.size())
		v.push_back(left[i++]);

	while (j < right.size())
		v.push_back(right[j++]);
}

void PmergeMe::deq_sort(std::deque<int> &d)
{
	if (d.size() <= 1)
		return;

	size_t mid = d.size() / 2;

	std::deque<int> left(d.begin(), d.begin() + mid);
	std::deque<int> right(d.begin() + mid, d.end());

	deq_sort(left);
	deq_sort(right);

	d.clear();

	size_t i = 0, j = 0;

	while (i < left.size() && j < right.size())
	{
		if (left[i] < right[j])
			d.push_back(left[i++]);
		else
			d.push_back(right[j++]);
	}

	while (i < left.size())
		d.push_back(left[i++]);

	while (j < right.size())
		d.push_back(right[j++]);
}

void PmergeMe::process()
{
	std::vector<int> v = vec;
	std::deque<int> d = deq;

	clock_t start_v = clock();
	vec_sort(v);
	clock_t end_v = clock();

	clock_t start_d = clock();
	deq_sort(d);
	clock_t end_d = clock();

	std::cout << "After: ";
	for (size_t i = 0; i < v.size(); i++)
		std::cout << v[i] << " ";
	std::cout << std::endl;

	double time_v = (double)(end_v - start_v) / CLOCKS_PER_SEC * 1000000;
	double time_d = (double)(end_d - start_d) / CLOCKS_PER_SEC * 1000000;

	std::cout << "Time to process a range of " << v.size()
	          << " elements with std::vector : " << time_v << " us" << std::endl;

	std::cout << "Time to process a range of " << d.size()
	          << " elements with std::deque : " << time_d << " us" << std::endl;
}
