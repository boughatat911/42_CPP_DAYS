#ifndef CLAPTRAP_HPP
#define CLAPTRAP_HPP



#include <iostream>
// class ClapTrap
// {
// private:
// 	/* data */
// public:
// 	ClapTrap(/* args */);
// 	~ClapTrap();
// };



class ClapTrap {
	private:


	public:
	void attack(const std::string& target);
	void takeDamage(unsigned int amount);
	void beRepaired(unsigned int amount);
};


#endif