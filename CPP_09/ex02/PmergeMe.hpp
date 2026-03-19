#ifndef PMERGEME_HPP
#define PMERGEME_HPP

#include <iostream>
#include <vector>
#include <deque>
#include <algorithm>
#include <ctime>

class PmergeMe
{
	private:
	std::vector<int> vec;
	std::deque<int> deq;

	// Vector-specific Ford-Johnson helpers
	void vec_merge_insert(std::vector<int> &v, int left, int right);
	void vec_insert_with_jacobsthal(std::vector<int> &main, std::vector<int> &pend);

	// Deque-specific Ford-Johnson helpers
	void deq_merge_insert(std::deque<int> &d, int left, int right);
	void deq_insert_with_jacobsthal(std::deque<int> &main, std::deque<int> &pend);

	// Jacobsthal sequence generator
	std::vector<int> jacobsthal_sequence(int size);

	public:
		PmergeMe();
		PmergeMe(const PmergeMe &other);
		PmergeMe &operator=(const PmergeMe &other);
		~PmergeMe();
		void parce(int ac, char **av);

		void vec_sort(std::vector<int> &v);
		void deq_sort(std::deque<int> &d);
		void process();

};

#endif
