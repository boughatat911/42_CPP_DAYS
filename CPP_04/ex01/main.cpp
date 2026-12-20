#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongCat.hpp"
#include <iostream>


int main()
{
	const int x = 4;
	const Animal* arr[x];

	// for dogs
	for (int i = 0; i < x / 2; i++)
		arr[i] = new Dog();
	// for cats
	for (int i = x / 2; i < x; i++)
		arr[i] = new Cat();
	// delete all
	for (int i = 0; i < x; i++)
		delete arr[i];
	
	Dog basic;

	{
		Dog tmp = basic;
	}

	Dog dog1;
	Dog dog2(dog1); 
	dog1 = dog2;

	Cat cat1;
	Cat cat2(cat1); 
	cat1 = cat2;
	std::cout << "=== CORRECT (with virtual) ===" << std::endl;
	{
		const Animal* meta = new Animal();
		const Animal* j = new Dog();
		const Animal* i = new Cat();

		std::cout << j->getType() << std::endl;
		std::cout << i->getType() << std::endl;
		i->makeSound();
		j->makeSound();
		meta->makeSound();

		delete meta;
		delete j;
		delete i;
	}

	std::cout << "\n=== WRONG (Without virtual) ===" << std::endl;
	{
		const WrongAnimal* wrongMeta = new WrongAnimal();
		const WrongAnimal* wrongCat = new WrongCat();

		std::cout << wrongMeta->getType() << std::endl;
		std::cout << wrongCat->getType() << std::endl;
		wrongMeta->makeSound();
		wrongCat->makeSound();

		delete wrongMeta;
		delete wrongCat;
	}
	return 0;
}
