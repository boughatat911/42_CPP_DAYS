#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include <iostream>

int main()
{
	// Animal a; // not work because Animal is now abstract
	// Animal* x = new Animal(); // not work because Animal is now abstract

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
