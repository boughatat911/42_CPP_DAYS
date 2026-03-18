#ifndef PMERGEME_HPP
#define PMERGEME_HPP

#include <iostream>
#include <vector>
#include <deque>

class PmergeMe
{
	private:
	std::vector<int> vec;
	std::vector<std::pair<int,int> > v_pairs;
	
	std::deque<int> deq;
	std::deque<std::pair<int,int> > d_pairs;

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
