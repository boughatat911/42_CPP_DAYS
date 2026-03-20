#include "PmergeMe.hpp"
#include <sstream>
#include <limits.h>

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
		throw "Error";

	for (int i = 1; i < ac; i++)
	{
		std::stringstream ss(av[i]);
		int num;

		long tmp;
		ss >> tmp;
		if (tmp > INT_MAX || tmp < 0)
		    throw "Error";

		num = static_cast<int>(tmp);
		if (ss.fail() || !ss.eof())
			throw "Error";

		if (num < 0)
			throw "Error";

		vec.push_back(num);
		deq.push_back(num);
	}

	std::cout << "Before: ";
	for (size_t i = 0; i < vec.size(); i++)
		std::cout << vec[i] << " ";
	std::cout << std::endl;
}

// Jacobsthal sequence for Ford-Johnson insertion order
// Generates: 1, 3, 5, 11, 21, 43, 85... up to size
std::vector<int> PmergeMe::jacobsthal_sequence(int size) // role dyal jacobsthal sequence howa 1, 3, 5, 11, 21, 43, 85... hadi katbda b 1 w katzid 2*J(n-2) bach t9der t3ti order dyal insertion f Ford-Johnson sort
{
	std::vector<int> seq;
	if (size <= 0)
		return seq;
	
	if (size >= 1)
		seq.push_back(1);
	if (size >= 3)
	seq.push_back(3);
	
	int j_prev2 = 1;  // J(2)
	int j_prev1 = 3;  // J(3)
	
	while (true)
	{
		int j_curr = j_prev1 + 2 * j_prev2;  // J(n) = J(n-1) + 2*J(n-2)
		std::cout << "Jacobsthal: " << j_curr << std::endl;
		if (j_curr > size)
			break;
		seq.push_back(j_curr);
		j_prev2 = j_prev1;
		j_prev1 = j_curr;
	}

	return seq;
}

// Vector: Ford-Johnson merge-insert sort
void PmergeMe::vec_insert_with_jacobsthal(std::vector<int> &main, std::vector<int> &pend)
{
	if (pend.empty())
		return;

	std::vector<int> jacobsthal = jacobsthal_sequence(pend.size());
	std::vector<bool> inserted(pend.size(), false);
	// qdama ma nbdaw ninsertiw, kanb9aw ncheckiw 3la jacobsthal sequence bach n3rfou order dyal insertion, w kanmarkiw li insertina bach man3awdouch ninsertiw
	for (size_t i = 0; i < jacobsthal.size(); i++) 
	{
		int idx = jacobsthal[i] - 1;
		if (idx >= (int)pend.size())
			idx = pend.size() - 1;

		if (!inserted[idx])
		{
			std::vector<int>::iterator it = std::lower_bound(main.begin(), main.end(), pend[idx]); // lower_bound kat3ti position li kayna f main chain bach insertina 3liha pend[idx]
			main.insert(it, pend[idx]); // insert f main chain 3la position li kayna f jacobsthal sequence
			inserted[idx] = true;
		}
	}
	// ba3d ma insertina 3la jacobsthal sequence, kanmchiw ninsertiw li ba9i f pend li ma insertinach, w kancheckiw 3la inserted array bach maninsertiwch li insertina deja
	for (size_t i = 0; i < pend.size(); i++)
	{
		if (!inserted[i])
		{
			std::vector<int>::iterator it = std::lower_bound(main.begin(), main.end(), pend[i]);
			main.insert(it, pend[i]);
		}
	}
}

void PmergeMe::vec_merge_insert(std::vector<int> &v, int left, int right)
{
	if (right - left < 1)
		return;
	
	int size = right - left + 1;
	if (size == 2)
	{
		if (v[left] > v[right])
			std::swap(v[left], v[right]);
		return;
	}
	
	std::vector<std::pair<int,int> > pairs; // 9ra o zid 9ra 3la pairs
	std::vector<int> main_chain;
	std::vector<int> pend_chain;
	int stray = -1;
	
	for (int i = left; i + 1 <= right; i += 2)
	{
		if (v[i] > v[i + 1])
			pairs.push_back(std::make_pair(v[i], v[i + 1]));
		else
			pairs.push_back(std::make_pair(v[i + 1], v[i]));
	}
	
	if ((right - left + 1) % 2 == 1) // ila kan size number fardi (odd element)
		stray = v[right];
	
	for (size_t i = 0; i < pairs.size(); i++)
		main_chain.push_back(pairs[i].first);
	
	vec_merge_insert(main_chain, 0, main_chain.size() - 1);
	
	for (size_t i = 0; i < pairs.size(); i++) // ex
		pend_chain.push_back(pairs[i].second);
	
	if (stray != -1)
		pend_chain.push_back(stray);
	
	vec_insert_with_jacobsthal(main_chain, pend_chain);
	
	for (int i = left, j = 0; i <= right && j < (int)main_chain.size(); i++, j++)
		v[i] = main_chain[j];
}

void PmergeMe::vec_sort(std::vector<int> &v)
{
	if (v.size() <= 1)
		return;
	
	vec_merge_insert(v, 0, v.size() - 1);
}

// Deque: Ford-Johnson merge-insert sort
void PmergeMe::deq_insert_with_jacobsthal(std::deque<int> &main, std::deque<int> &pend)
{
	if (pend.empty())
		return;
	
	std::vector<int> jacobsthal = jacobsthal_sequence(pend.size());
	std::vector<bool> inserted(pend.size(), false);
	
	for (size_t i = 0; i < jacobsthal.size(); i++)
	{
		int idx = jacobsthal[i] - 1;
		if (idx >= (int)pend.size())
			idx = pend.size() - 1;
		
		if (!inserted[idx])
		{
			std::deque<int>::iterator it = std::lower_bound(main.begin(), main.end(), pend[idx]);
			main.insert(it, pend[idx]);
			inserted[idx] = true;
		}
	}
	
	for (size_t i = 0; i < pend.size(); i++)
	{
		if (!inserted[i])
		{
			std::deque<int>::iterator it = std::lower_bound(main.begin(), main.end(), pend[i]);
			main.insert(it, pend[i]);
		}
	}
}

void PmergeMe::deq_merge_insert(std::deque<int> &d, int left, int right)
{
	if (right - left < 1)
		return;
	
	int size = right - left + 1;
	if (size == 2)
	{
		if (d[left] > d[right])
			std::swap(d[left], d[right]);
		return;
	}
	
	std::deque<std::pair<int,int> > pairs;
	std::deque<int> main_chain;
	std::deque<int> pend_chain;
	int stray = -1;
	
	for (int i = left; i + 1 <= right; i += 2)
	{
		if (d[i] > d[i + 1])
			pairs.push_back(std::make_pair(d[i], d[i + 1]));
		else
			pairs.push_back(std::make_pair(d[i + 1], d[i]));
	}
	
	if ((right - left + 1) % 2 == 1)
		stray = d[right];
	
	for (size_t i = 0; i < pairs.size(); i++)
		main_chain.push_back(pairs[i].first);
	
	deq_merge_insert(main_chain, 0, main_chain.size() - 1);
	
	for (size_t i = 0; i < pairs.size(); i++)
		pend_chain.push_back(pairs[i].second);
	
	if (stray != -1)
		pend_chain.push_back(stray);
	
	deq_insert_with_jacobsthal(main_chain, pend_chain);
	
	for (int i = left, j = 0; i <= right && j < (int)main_chain.size(); i++, j++)
		d[i] = main_chain[j];
}

void PmergeMe::deq_sort(std::deque<int> &d)
{
	if (d.size() <= 1)
		return;
	
	deq_merge_insert(d, 0, d.size() - 1);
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
