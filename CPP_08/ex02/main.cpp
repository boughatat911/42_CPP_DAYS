#include "MutantStack.hpp"

int main()
{
	std::cout << "============		SUBJECT TESTS		============" << std::endl;

	MutantStack<int> mstack;
	mstack.push(5);
	mstack.push(17);
	std::cout << mstack.top() << std::endl;
	mstack.pop();
	std::cout << mstack.size() << std::endl;
	mstack.push(3);
	mstack.push(5);
	mstack.push(737);
	//[...]
	mstack.push(0);
	MutantStack<int>::iterator it = mstack.begin();
	MutantStack<int>::iterator ite = mstack.end();
	++it;
	--it;
	while (it != ite)
	{
		std::cout << *it << std::endl;
		++it;
	}
	std::stack<int> s(mstack);


// ==================================================
	

	std::cout << "============		MY TESTS		============" << std::endl;
	MutantStack<int> obj;
	std::cout << "=== Test 1 ===" << std::endl;

	obj.push(5);
	obj.push(15);
	obj.push(25);

	std::cout << "top: " << obj.top() << std::endl;
	std::cout << "size: " << obj.size() << std::endl;

	std::cout << "=== Test 2 ===" << std::endl;

	MutantStack<int> obj2;

	for (int i = 1; i <= 5; i++)
		obj2.push(i);

	for (MutantStack<int>::iterator it = obj2.begin(); it != obj2.end(); ++it)
		std::cout << *it << " ";

	std::cout << "\n\n===================\n" << std::endl;

	MutantStack<int> obj3;

	std::cout << "=== push test ===" << std::endl;
	
	for (int i = 1; i <= 5; i++)
		obj3.push(i * 10);

	std::cout << "size: " << obj3.size() << std::endl;
	std::cout << "top: " << obj3.top() << std::endl;

	std::cout << "\n=== iteration ===" << std::endl;
	
	for (MutantStack<int>::iterator it = obj3.begin(); it != obj3.end(); ++it)
		std::cout << *it << " ";
	std::cout << std::endl;

	std::cout << "\n=== pop test ===" << std::endl;
	
	obj3.pop();
	std::cout << "new top: " << obj3.top() << std::endl;
	std::cout << "size: " << obj3.size() << std::endl;

	std::cout << "\n=== iteration again ===" << std::endl;
	
	for (MutantStack<int>::iterator it = obj3.begin(); it != obj3.end(); ++it)
		std::cout << *it << " ";
	std::cout << std::endl;

	std::cout << "\n=== copy to std::stack ===" << std::endl;
	
	std::stack<int> normal(s);
	std::cout << "std::stack top: " << normal.top() << std::endl;

	return 0;
}