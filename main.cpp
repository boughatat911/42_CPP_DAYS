#include <iostream>
#include <iomanip>
#include <ctime>

class test{
	public:
		~test(){
			std::cout << "hamid" << std::endl;
		};

};

int main()
{
	// test n;
	std::cout << "--------------" << std::endl;
	std::string str = "hello";
	{
		test *a = new test();
		delete a;
		return 0;
	}
	std::cout << str << "--------------" << std::endl;
}

/*
	std 	standard library
	::		scope resolution operator
	cout	console output
	cin		console input
	<<		insertion operator
	>>		extraction operator

 	difference between encapsulation and abstraction in c++
	oop
	object
	class
	namespace
	std
	const
*/