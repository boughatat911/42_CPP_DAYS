// #include "Animal.hpp"
// #include "Dog.hpp"
// #include "Cat.hpp"
// #include "WrongAnimal.hpp"
// #include "WrongCat.hpp"
// #include <iostream>



// int main()
// {
// 	const Animal* animal = new Animal();
// 	const Animal* dog = new Dog();
// 	const Animal* cat = new Cat();

// 	std::cout << "Animal type: " << animal->getType() << std::endl;
// 	animal->makeSound();

// 	std::cout << "Dog type: " << dog->getType() << std::endl;
// 	dog->makeSound();

// 	std::cout << "Cat type: " << cat->getType() << std::endl;
// 	cat->makeSound();

// 	delete animal;
// 	delete dog;
// 	delete cat;

// 	return 0;
// }


// // int main()
// // {
// // 	const WrongAnimal* wrongAnimal = new WrongAnimal();
// // 	const WrongAnimal* wrongCat = new WrongCat();

// // 	std::cout << "WrongAnimal type: " << wrongAnimal->getType() << std::endl;
// // 	wrongAnimal->makeSound();

// // 	std::cout << "WrongCat type: " << wrongCat->getType() << std::endl;
// // 	wrongCat->makeSound();

// // 	delete wrongAnimal;
// // 	delete wrongCat;

// // 	return 0;
// // }

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include <iostream>

int main()
{
	// std::cout << "=== CORRECT POLYMORPHISM ===" << std::endl;
	// {
	// 	const Animal* meta = new Animal();
	// 	const Animal* j = new Dog();
	// 	const Animal* i = new Cat();

	// 	std::cout << j->getType() << " " << std::endl;
	// 	std::cout << i->getType() << " " << std::endl;
	// 	i->makeSound(); //will output the cat sound!
	// 	j->makeSound();
	// 	meta->makeSound();

	// 	delete meta;
	// 	delete j;
	// 	delete i;
	// }

	std::cout << "\n=== WRONG (NO POLYMORPHISM) ===" << std::endl;
	{
		const WrongAnimal* wrongMeta = new WrongAnimal();
		const WrongAnimal* wrongCat = new WrongCat();

		std::cout << wrongMeta->getType() << " " << std::endl;
		std::cout << wrongCat->getType() << " " << std::endl;
		wrongMeta->makeSound();
		wrongCat->makeSound(); // This will call WrongAnimal::makeSound() not WrongCat::makeSound()

		delete wrongMeta;
		delete wrongCat;
	}

	return 0;
}