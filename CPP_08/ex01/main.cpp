#include "Span.hpp"

int main()
{
	try
	{
		std::cout << "============		SUBJECT TESTS		============" << std::endl;
	
		Span sp = Span(5);
		sp.addNumber(6);
		sp.addNumber(3);
		sp.addNumber(17);
		sp.addNumber(9);
		sp.addNumber(11);
		std::cout << sp.shortestSpan() << std::endl;
		std::cout << sp.longestSpan() << std::endl;
	
		std::cout << "============		MY TESTS		============" << std::endl;
	
		Span sp2(1000);
		for (int i = 0; i < 1000; i++)
			sp2.addNumber(i);

		std::cout << "shortest: " << sp2.shortestSpan() << std::endl;
		std::cout << "longest: " << sp2.longestSpan() << std::endl;		
	
		std::cout << "============" << std::endl;

		Span obj(10);

		std::vector<int> v;

		v.push_back(5);
		v.push_back(10);
		v.push_back(15);
		v.push_back(20);

		obj.addNumber(v.begin(), v.end());

		std::cout << "shortest: " << obj.shortestSpan() << std::endl;
		std::cout << "longest: " << obj.longestSpan() << std::endl;

		std::cout << std::endl;
	}
	catch(const char* e)
	{
		std::cout << e << '\n';
	}
	return 0;
}