#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include <iostream>
int main()
{
	Animal* animal = new Animal();
	Animal* dog = new Dog();
	Animal* cat = new Cat();

	std::cout << "**************************" <<std::endl;
	std::cout << "Animal type: " << animal->getType() << std::endl;
	animal->makeSound();

	std::cout << "Dog type: " << dog->getType() << std::endl;
	dog->makeSound();

	std::cout << "Cat type: " << cat->getType() << std::endl;
	cat->makeSound();

	delete animal;
	delete dog;
	delete cat;

	return 0;
}

