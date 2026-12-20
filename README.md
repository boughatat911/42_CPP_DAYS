# C++ Modules

Ten modules of exercises that introduce object-oriented programming in C++98, from a first class to templates and the STL.

![C++98](https://img.shields.io/badge/C%2B%2B98-00599C?logo=cplusplus&logoColor=white) ![1337](https://img.shields.io/badge/1337-42%20Network-000000?logo=42&logoColor=white)

## Modules

| Module | Topic | Main classes and functions |
| --- | --- | --- |
| [CPP_00](CPP_00) | Classes, member functions, streams | PhoneBook, Contact, Account |
| [CPP_01](CPP_01) | Memory allocation, references, pointers to members | Zombie, Weapon, Harl |
| [CPP_02](CPP_02) | Operator overloading, canonical form, fixed-point numbers | Fixed |
| [CPP_03](CPP_03) | Inheritance | ClapTrap, ScavTrap, FragTrap, DiamondTrap |
| [CPP_04](CPP_04) | Polymorphism, abstract classes, interfaces | Animal, Brain, AMateria |
| [CPP_05](CPP_05) | Exceptions | Bureaucrat, AForm, Intern |
| [CPP_06](CPP_06) | C++ casts | ScalarConverter, Serializer, Base |
| [CPP_07](CPP_07) | Function and class templates | whatever, iter, Array |
| [CPP_08](CPP_08) | STL containers, iterators, algorithms | easyfind, Span, MutantStack |
| [CPP_09](CPP_09) | Using STL containers to solve problems | BitcoinExchange, RPN, PmergeMe |

## Structure

Each module holds one folder per exercise (`ex00`, `ex01`, ...) with its sources and Makefile.

## Build and run

```bash
git clone https://github.com/boughatat911/42_CPP_DAYS.git
cd 42_CPP_DAYS/CPP_05/ex00
make
```

Each Makefile names its program. All exercises are compiled with `-Wall -Wextra -Werror -std=c++98`.

## Author

[Naoufal Bougrine](https://github.com/boughatat911) ([nbougrin](https://profile.intra.42.fr/users/nbougrin))
