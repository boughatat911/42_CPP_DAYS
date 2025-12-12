#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include <iostream>

int main()
{
	std::cout << "=== Creating Dog and Cat ===" << std::endl;

	const Animal* dog = new Dog();
	const Animal* cat = new Cat();

	std::cout << "=== Sounds ===" << std::endl;
	dog->makeSound();
	cat->makeSound();

	std::cout << "=== Cleaning up ===" << std::endl;
	delete dog;
	delete cat;

	return 0;
}
