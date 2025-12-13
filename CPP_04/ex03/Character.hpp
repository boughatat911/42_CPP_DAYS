#ifndef CHARACTER_HPP
#define CHARACTER_HPP

#include "AMateria.hpp"
#include <iostream>

class Character : public ICharacter
{
	private:
		std::string name;
		AMateria* inventory[4];

	public:
		Character();
		Character(const std::string& name);
		Character(const Character& other);
		Character& operator=(const Character& other);
		virtual ~Character();

		std::string const & getName() const;
		void equip(AMateria* m);
		void unequip(int idx);
		void use(int idx, ICharacter& target);
		// Helper method to get materia before unequip (to avoid leaks)
		AMateria* getMateria(int idx) const;
};
#endif