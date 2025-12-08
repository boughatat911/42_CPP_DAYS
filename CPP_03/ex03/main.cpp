#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"
#include "DiamondTrap.hpp"
#include <iostream>

// class A
// {
// 	public:
// 	int i;
// };

// class B : virtual public A
// {
// 	public:
// 	int i;

// };

// class C : virtual public A
// {
// 	public:
// };

// class D : public B, public C
// {
// 	public:
// 	int d;
// };
class A {
protected:
public:
int x;
    A() : x(5) {}
};

class B : public A {
public:
    B() {}
};


int main()
{	
	// obj.i << std::endl;
	// DiamondTrap b("fffff");
	// std::cout << b.i << std::endl;

	std::cout << "\n=== TEST 1: ClapTrap ===\n";
	ClapTrap c("clappy");
	c.attack("enemy");
	c.takeDamage(5);
	c.beRepaired(3);
	// nta zid test dead state

	std::cout << "\n=== TEST 2: ScavTrap ===\n";
	ScavTrap s("scavy");
	s.attack("target");
	s.beRepaired(5);
	s.guardGate();
	// nta zid test no-energy or dead state

	std::cout << "\n=== TEST 3: FragTrap ===\n";
	FragTrap f("fraggy");
	f.attack("dummy");
	f.takeDamage(20);
	f.highFivesGuys();
	// nta zid test repair or kill

	std::cout << "\n=== TEST 4: DiamondTrap Basics ===\n";
	DiamondTrap d("diamond");
	// ScavTrap::attack("enemy");    // must use ScavTrap attack
	d.whoAmI();           // must show DT name + ClapTrap name
	// nta zid takeDamage / repair

	std::cout << "\n=== TEST 5: DiamondTrap Edge Cases ===\n";
	d.takeDamage(150);    // kill it
	// d.attack("ghost");    // dead can't attack
	d.whoAmI();           // still prints 2 names

	// std::cout << "\n=== END OF TESTS ===\n";
	//   int value = 5;

    // {
    //     int value = 10; // hadi katdir shadow l-value lli fo9
    //     std::cout << value << std::endl;
    // }

    // std::cout << value << std::endl;
	return 0;
}
